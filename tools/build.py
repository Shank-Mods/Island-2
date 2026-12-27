#!/usr/bin/env python3
"""Compile every file of sources.txt and link them, in the original order, to an exe and PDB for tools/compare.py.

The result is for comparing only: stubs do nothing. Libraries Visual C++ 6.0 lacks (Miles, DirectDraw 7, DirectInput 8) are
import libraries made from the names in the original's import table.

usage: build.py [--partial]     --partial links even when names are unresolved, and lists them
"""
import argparse
from concurrent.futures import ThreadPoolExecutor
import json
import os
import struct
import subprocess

import matchlib as m
import settings as s
from original import Original
from toolchain import check

OUT = s.BUILD / "link"
EXE, PDB = OUT / "ISLAND2.exe", OUT / "ISLAND2.pdb"


def run(program, arguments, env):
    r = subprocess.run([str(s.TOOLCHAINS[s.DEFAULT_TOOLCHAIN] / "VC98/Bin" / program), *arguments], cwd=OUT, env=env, capture_output=True, text=True)
    return r.returncode, r.stdout + r.stderr


def name_types(data, dll):
    """LIB strips only the underscore from every import name. Say per symbol what the original asks its DLL for.

    A short import member is 0, 0xffff, version, machine, time, size, hint, type; then the symbol and the DLL. Bits 2 to 4 of
    the type: 1 the symbol as it is, 3 the symbol without underscore and @size.
    """
    data, at = bytearray(data), 0
    while (at := data.find(b"\0\0\xff\xff\0\0\x4c\x01", at)) >= 0:
        symbol = bytes(data[at + 20:data.index(0, at + 20)]).decode()
        plain = symbol[1:].rsplit("@", 1)[0] in s.MADE_LIBRARIES[dll.lower()]
        kind = struct.unpack_from("<H", data, at + 18)[0]
        struct.pack_into("<H", data, at + 18, kind & ~0x1C | (3 if plain else 1) << 2)
        at += 20
    return bytes(data)


def import_libraries(env):
    libraries = []
    for e in Original().pe.DIRECTORY_ENTRY_IMPORT:
        dll = e.dll.decode()
        if dll.lower() not in s.MADE_LIBRARIES:
            continue
        sizes = s.MADE_LIBRARIES[dll.lower()]
        # Miles exports its names with the leading underscore, and LIB adds one of its own.
        names = [i.name.decode() for i in e.imports]
        text = f"LIBRARY {dll}\nEXPORTS\n" + "".join(f"  {n[1:] if n.startswith('_') else f'{n}@{sizes[n]}'}\n" for n in names)
        stem = dll.rsplit(".", 1)[0].lower()
        definition, library = OUT / f"{stem}.def", OUT / f"{stem}.lib"
        if not (library.exists() and definition.exists() and definition.read_text() == text):
            definition.write_text(text)
            code, log = run("LIB.EXE", ["/nologo", "/machine:IX86", f"/def:{definition}", f"/out:{library}"], env)
            if code:
                raise SystemExit(log)
            library.write_bytes(name_types(library.read_bytes(), dll))
        libraries.append(str(library))
    return libraries


def main():
    p = argparse.ArgumentParser()
    p.add_argument("--partial", action="store_true")
    a = p.parse_args()
    if bad := check():
        raise SystemExit("missing or different: " + ", ".join(bad))
    sources = s.SOURCES.read_text().split()
    present = {f.relative_to(s.ROOT).as_posix() for f in s.SRC.rglob("*") if f.suffix.lower() in (".c", ".cpp")}
    if set(sources) != present or len(sources) != len(present):
        raise SystemExit(f"sources.txt and src/ differ: {sorted(set(sources) ^ present)[:10]}")
    OUT.mkdir(parents=True, exist_ok=True)
    m.WORK.mkdir(parents=True, exist_ok=True)
    with ThreadPoolExecutor(os.cpu_count()) as pool:
        built = list(pool.map(lambda f: m.compile_source(s.ROOT / f), sources))
    for f, (obj, log) in zip(sources, built):
        if log.strip():
            print(f"{f}\n{log}")
    failed = sum(obj is None for obj, _ in built)
    if failed:
        raise SystemExit(f"{failed} files failed to compile")
    env = m.environment(s.TOOLCHAINS[s.DEFAULT_TOOLCHAIN])
    response = OUT / "objects.rsp"
    response.write_text("".join(f'"{obj}"\n' for obj, _ in built))
    EXE.unlink(missing_ok=True)
    # The original keeps identical functions apart (no ICF) and keeps its relocations.
    code, log = run("LINK.EXE", ["/nologo", "/machine:I386", "/subsystem:windows", "/incremental:no", "/opt:noref", "/opt:noicf", "/fixed:no",
                                 "/debug", "/pdbtype:sept", f"/base:{s.IMAGE_BASE:#x}", f"/out:{EXE}", f"/pdb:{PDB}", f"/map:{OUT / 'ISLAND2.map'}",
                                 *(["/force:unresolved"] if a.partial else []), *s.LIBRARIES, *import_libraries(env), f"@{response}"], env)
    print(log, end="")
    if not EXE.exists() or code and not a.partial:
        raise SystemExit("link failed")
    (OUT / "reccmp-build.yml").write_text(
        f"project: {json.dumps(str(s.ROOT))}\ntargets:\n  {s.TARGET}:\n    path: {json.dumps(str(EXE))}\n    pdb: {json.dumps(str(PDB))}\n")
    (s.ROOT / "reccmp-user.yml").write_text(f"targets:\n  {s.TARGET}:\n    path: {json.dumps(str(s.ORIGINAL))}\n")
    print(f"linked {len(built)} files")


if __name__ == "__main__":
    main()
