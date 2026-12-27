"""Everything that is specific to this target. No other tool may contain an address range, a file name or a flag."""
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
TARGET = "ISLAND2"  # the name in annotations: // FUNCTION: ISLAND2 0x00401000
ORIGINAL = ROOT / "original" / "LEGO Island 2.exe"
SHA256 = "117c111d8de6ce6179c70b2ff88f74766a3417b9997e83b186e1c56fca873198"

IMAGE_BASE = 0x400000
TEXT_START = 0x401000
GAME_END = 0x83D1D0  # the C runtime starts here
TEXT_END = 0x8862E6  # end of the used part of .text
DATA_START = 0x887000  # .rdata, then .data
DATA_END = 0x5DE4000  # .idata starts here

SRC = ROOT / "src"
INCLUDE = ROOT / "include"
BUILD = ROOT / "build"
INVENTORY = ROOT / "reccmp" / "function-inventory.csv"

TOOLCHAINS = {name: ROOT / ".tools" / f"msvc6-{name}" for name in ("sp3", "rtm", "sp5")}
DEFAULT_TOOLCHAIN = "sp3"  # C2.DLL 12.00.8447, see docs/compiler.md
# One setting per library or zone, as measured in docs/compiler.md. The longest matching folder prefix wins.
COMMON_FLAGS = ["/nologo", "/c", "/TP", "/MLd", "/Z7"]  # /Z7 gives match.py line numbers; it does not change the code
GZ, OD, O2 = ["/Od", "/GZ"], ["/Od"], ["/O2", "/GX"]
FOLDER_FLAGS = {
    "": GZ,
    "src/ms/Sdlib/": OD,
    "src/Common/CSM/": OD,
    "src/Common/HUD/": OD,
    "src/Common/Z38PAR/": OD,
    "src/Common/Z40APO/": OD,
    "src/Common/Z60FRE/": OD,
    "src/ms/Graphics/": O2,
    "src/ms/GSMS/": O2,
    "src/ms/FX_Bricks/": O2,
    "src/ms/FX_Particles/": O2,
    "calibration/od.cpp": OD,
    "calibration/o2.cpp": O2,
}


def flags_for(path):
    """Compiler flags for a source path relative to ROOT, written with forward slashes."""
    best = max((k for k in FOLDER_FLAGS if path.lower().startswith(k.lower())), key=len)
    return COMMON_FLAGS + FOLDER_FLAGS[best]
