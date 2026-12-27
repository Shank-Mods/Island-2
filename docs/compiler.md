# Compiler identification

**Visual C++ 6.0 with Service Pack 3, C++ front end for all game code, static debug runtime (`/MLd`). Three groups of settings.**

| Group | Folders | Functions | Settings |
| --- | --- | --- | --- |
| gz | `ms\Main`, `ms\DX8Movie`, all zones except three | 2,307 | `/Od /GZ` |
| od | `ms\Sdlib`, `Common\CSM`, `Common\HUD`, `Z38PAR`, `Z40APO`, `Z60FRE` | 650 | `/Od` |
| o2 | `ms\Graphics`, `ms\GSMS`, `ms\FX_Bricks`, `ms\FX_Particles` | 680 | `/O2`, with `/GX` |

Another 333 unoptimised functions are too small to show whether `/GZ` was on. The groups form unbroken runs in the exe, and no
folder with a known path mixes them. `tools/settings.py` holds the settings per folder.

17 unoptimised functions at `0x00404a40`-`0x00404fa1` and just after `0x00411495` touch the optimised Graphics run. They have no source path,
so whether they belong to `ms\Graphics` is open.

## Evidence for the version

| Finding | Evidence |
| --- | --- |
| Code generator build 8447 | 485 C++ objects in the Rich header carry it. `C2.DLL` 12.00.8447 stamps exactly this (`0x000b20ff`); RTM stamps 8168, SP5 8966. |
| Service Pack 3 | Its disc contains that `C2.DLL`, under the name `os\system\msvcep.dll`, and the linker 6.00.8447. |
| Runtime `LIBCD.LIB` of SP3 | Matches 446 addresses with relocations masked; RTM 445, SP5 428. |

SP3 replaces `C1.DLL` and `C1XX.DLL` (12.00.8472), `C2.DLL`, `LINK.EXE`, `CVTRES.EXE` and the runtime libraries; `CL.EXE` stays 12.00.8168.
The files were taken from two independent copies of the disc, which are identical. `tools/toolchain.py` has their hashes.

**The version hardly matters.** Soccer Mania's source, compiled with all three versions and compared with relocations masked:

| Settings | Functions | RTM and SP3 differ | SP3 and SP5 differ |
| --- | --- | --- | --- |
| `/Od` | 6,482 | 0 | 0 |
| `/Od /GZ` | 6,482 | 0 | 0 |
| `/O2` | 5,102 | 9 | 102 |

So only the o2 group can depend on it.

## Evidence for the settings

`calibration/` holds 23 functions from nine modules, plus three in the first file checked earlier. With SP3, 21 of the 23 match: 8 of 8 in gz,
7 of 7 in od, 6 of 8 in o2. The two that do not (`0x004258d0`, `0x00433ea0`) differ in register choice or operand order; the
right source form is not found.

| Group | Matches lost with | No difference seen with |
| --- | --- | --- |
| gz | `/Od` alone (7 of 8), `/ZI` (8), `/Oi` (2), `/Op` (1) | `/Zi`, `/GX`, `/G6` |
| od | `/GZ` (7 of 7), `/G6` (1) | `/GX`, `/Op`, `/Oi`, `/Gf` |
| o2 | `/O1` (5 of 6), `/Og` alone (4), `/Oy-` (3), `/Oa`, `/Gr` (2), `/Ow`, `/Ob2`, `/G6` (1) | `/Ox`, `/Ob0`, `/Op`, `/GX` |

`/GX`: 22 functions between `0x00407ba0` and `0x0043cc50` set up a C++ exception frame, all in the o2 group. The unoptimised groups show
no such frame, which does not prove the option was off.
