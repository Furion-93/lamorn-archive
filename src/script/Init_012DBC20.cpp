// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

extern Guid g_7101A810E0;  // 0x7101A810E0
extern u32 g_7101A810A0;  // 0x7101A810A0
extern u32 g_7101A810A4;  // 0x7101A810A4
extern u32 g_7101A810A8;  // 0x7101A810A8
extern u32 g_7101A810AC;  // 0x7101A810AC
extern u32 g_7101A810B0;  // 0x7101A810B0
extern u32 g_7101A810B4;  // 0x7101A810B4
extern u32 g_7101A810B8;  // 0x7101A810B8
extern u32 g_7101A810BC;  // 0x7101A810BC
extern u32 g_7101A810C0;  // 0x7101A810C0
extern u32 g_7101A810C4;  // 0x7101A810C4
extern u32 g_7101A810C8;  // 0x7101A810C8
extern u32 g_7101A810CC;  // 0x7101A810CC
extern u32 g_7101A810D0;  // 0x7101A810D0
extern u32 g_7101A810D4;  // 0x7101A810D4
extern u32 g_7101A810D8;  // 0x7101A810D8

void Init_012DBC20() {  // 0x71012DBC20
    g_7101A810A0 = 0;
    g_7101A810A4 = 0x54484B41;
    g_7101A810A8 = 0x434F4D50;
    g_7101A810AC = 0x54454D50;
    g_7101A810B0 = 0;
    g_7101A810B4 = 0x41435456;
    g_7101A810B8 = 0x49435456;
    g_7101A810BC = 0;
    g_7101A810C0 = 0x41435456;
    g_7101A810C4 = 0x49435456;
    g_7101A810C8 = 0x5844454C;
    g_7101A810CC = 0x4C414354;
    g_7101A810D0 = 0x54414354;
    g_7101A810D4 = 0x41434D50;
    g_7101A810D8 = 0x49434D50;
    g_7101A810E0 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011", 0x24);
}
