"""Everything that is specific to this target. No other tool may contain an address range, a file name or a flag."""
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
TARGET = "ISLAND2"  # the name in annotations: // FUNCTION: ISLAND2 0x00401000
ORIGINAL = ROOT / "original" / "LEGO Island 2.exe"
SHA256 = "117c111d8de6ce6179c70b2ff88f74766a3417b9997e83b186e1c56fca873198"

IMAGE_BASE = 0x400000
TEXT_START = 0x401000
TEXT_END = 0x8862E6  # end of the used part of .text
# What .text holds, in order. The linker placed the runtime between two runs of game objects. Evidence: docs/inventory.md.
REGIONS = (
    (0x401000, "game"),
    (0x83D1B0, "CRT"),
    (0x856450, "dinput8 data"),  # the c_dfDI... tables of dinput8.lib, not code
    (0x857F40, "CRT"),  # one import stub
    (0x857F50, "game"),
    (0x884B30, "CRT"),
    (0x885620, "handlers"),  # exception clean-up pieces of game functions, not functions of their own
)
DATA_START = 0x887000  # .rdata, then .data
VARIABLES_START = 0x88F000  # .data; before it lie constants the linker merges between files
DATA_END = 0x5DE4000  # .idata starts here

SRC = ROOT / "src"
INCLUDE = ROOT / "include"
BUILD = ROOT / "build"
RECCMP = "0.1.12"  # the version of the official count; another one counts differently, see docs/open.md
# The last function of a file, where the place of its variables among those of the file shows it: docs/attribution.md.
PLACED = {r"ms\graphics\c_src\newfont.c": 0x40F720}
SOURCES = ROOT / "sources.txt"  # source files in link order
INVENTORY = ROOT / "reccmp" / "function-inventory.csv"

TOOLCHAINS = {name: ROOT / ".tools" / f"msvc6-{name}" for name in ("sp3", "rtm", "sp5")}
DIRECTX = ROOT / ".tools" / "dx8"  # include and lib of the DirectX 8.0 SDK, searched before those of Visual C++
# What the original imports. The second group is not in Visual C++ 6.0; build.py makes those from the import table.
# The numbers are the parameter bytes of the functions whose exported name does not carry them.
LIBRARIES = ["kernel32.lib", "user32.lib", "gdi32.lib", "ole32.lib", "comctl32.lib", "dxguid.lib", "strmiids.lib", "dinput8.lib"]
MADE_LIBRARIES = {
    "ddraw.dll": {"DirectDrawCreateEx": 16, "DirectDrawEnumerateExA": 12},
    "mss32.dll": {},
}
DEFAULT_TOOLCHAIN = "sp3"  # C2.DLL 12.00.8447, see docs/compiler.md
# One setting per library or zone, as measured in docs/compiler.md. The longest matching folder prefix wins.
COMMON_FLAGS = ["/nologo", "/c", "/TP", "/MLd", "/Z7"]  # /Z7 gives match.py line numbers; it does not change the code
GZ, OD, O2 = ["/Od", "/GZ"], ["/Od"], ["/O2", "/GX"]
FOLDER_FLAGS = {
    "": GZ,
    "src/ms/Sdlib/": OD,
    "src/ms/Sound/": [*OD, "/GX"],
    "src/ms/AIT2BIN/": OD,
    "src/Common/SGGen/": OD,
    "src/Common/WayPt/": OD,
    "src/Common/CSM/": OD,
    "src/Common/HUD/": OD,
    "src/Common/Z38PAR/": OD,
    "src/Common/Z40APO/": OD,
    "src/Common/Z60FRE/": OD,
    "src/ms/Graphics/": O2,
    "src/ms/GSMS/": O2,
    "src/ms/FX_Bricks/": O2,
    "src/ms/FX_Particles/": O2,
    "src/unattributed/od/": OD,
    "src/unattributed/opt/": O2,
    "calibration/od.cpp": OD,
    "calibration/o2.cpp": O2,
}


# Functions imported by number, from the import library of the Visual C++ 6.0 SDK.
ORDINALS = {("COMCTL32.DLL", 17): "InitCommonControls"}

# Files that begin where no padding shows it, with the evidence.
FILE_STARTS = {
    0x4CB050: "MeetPepp.c: its table of functions begins with this one; the function before frees a node, the last thing in a behaviour file",
    0x62E650: "a file without a name: called only by Z14OSD's PEPPSW.c",
    0x62EB70: "Z16PYA's GameLoop.c: called only by it, the same functions in the same order as at the start of z36CNT's GameLoop.c",
    0x436260: "CParticleSwirl.cpp: the methods of the swirl class begin here",
    0x436D20: "CParticleSource.cpp: its constructor is on line 18, and the functions of 0x436970 are called, not inlined, from here on",
    0x43C060: "CParticleAction.cpp: 0x43cc50 matches only with these constructors above it in the same file",
    0x865DE0: "Lights.cpp: 0x8676f0 makes the object of the constructor 0x865de0 without an exception frame, so the constructor stood above it",
    0x41BB00: "SDMem2.cpp: the functions before it move a camera and use none of the memory manager's variables",
}


def build_of(folder):
    """The build column of the inventory for a source folder such as ms\\Main\\c_src."""
    flags = flags_for("src/" + folder.replace("\\", "/") + "/")
    return "gz" if flags[-2:] == GZ else "opt" if flags[-2:] == O2 else "od"


def region(address):
    """What the part of .text at this address holds."""
    return next(kind for start, kind in reversed(REGIONS) if address >= start)


def flags_for(path):
    """Compiler flags for a source path relative to ROOT, written with forward slashes."""
    best = max((k for k in FOLDER_FLAGS if path.lower().startswith(k.lower())), key=len)
    return COMMON_FLAGS + FOLDER_FLAGS[best]
