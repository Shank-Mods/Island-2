"""The original executable: bytes, relocations, imports, strings."""
from functools import cached_property
import hashlib
import struct

import pefile

import settings as s


class Original:
    def __init__(self):
        data = s.ORIGINAL.read_bytes()
        digest = hashlib.sha256(data).hexdigest()
        if digest != s.SHA256:
            raise SystemExit(f"{s.ORIGINAL} is not the supported executable: SHA-256 {digest}")
        self.pe = pefile.PE(data=data, fast_load=True)
        self.pe.parse_data_directories([pefile.DIRECTORY_ENTRY["IMAGE_DIRECTORY_ENTRY_IMPORT"]])
        self.image = self.pe.get_memory_mapped_image()
        self.imports = {i.address: i.name.decode() for e in self.pe.DIRECTORY_ENTRY_IMPORT for i in e.imports if i.name}
        for e in self.pe.DIRECTORY_ENTRY_IMPORT:
            for i in e.imports:
                if not i.name:  # imported by number
                    self.imports[i.address] = s.ORDINALS[e.dll.decode().upper(), i.ordinal]
        self.initialised = [(s.IMAGE_BASE + x.VirtualAddress, s.IMAGE_BASE + x.VirtualAddress + min(x.SizeOfRawData, x.Misc_VirtualSize))
                            for x in self.pe.sections if x.Name.startswith((b".rdata", b".data"))]

    @cached_property
    def relocations(self):
        """Addresses of all 32-bit words the loader would adjust: every absolute address in the program."""
        section = next(x for x in self.pe.sections if x.Name.startswith(b".reloc"))
        data, out, at = section.get_data(), set(), 0
        while at + 8 <= len(data):
            page, size = struct.unpack_from("<II", data, at)
            if not size:
                break
            for k in range(at + 8, at + size, 2):
                x = struct.unpack_from("<H", data, k)[0]
                if x >> 12 == 3:
                    out.add(s.IMAGE_BASE + page + (x & 0xFFF))
            at += size
        return out

    def read(self, a, n):
        return self.image[a - s.IMAGE_BASE:a - s.IMAGE_BASE + n]

    def dword(self, a):
        return struct.unpack_from("<I", self.image, a - s.IMAGE_BASE)[0]

    def is_initialised(self, a):
        return any(lo <= a < hi for lo, hi in self.initialised)

    def text(self, a):
        if not self.is_initialised(a):
            return None
        t = self.read(a, 400).split(b"\0", 1)[0]
        return t.decode("latin1") if len(t) > 3 and all(32 <= c < 127 or c in (9, 10, 13) for c in t) else None
