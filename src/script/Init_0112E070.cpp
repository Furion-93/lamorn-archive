// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101998D8C;  // 0x7101998D8C
extern u32 g_7101998D90;  // 0x7101998D90
extern u32 g_7101998D94;  // 0x7101998D94
extern u32 g_7101998D98;  // 0x7101998D98
extern u32 g_7101998D9C;  // 0x7101998D9C
extern u32 g_7101998DA0;  // 0x7101998DA0
extern u32 g_7101998DA4;  // 0x7101998DA4
extern u32 g_7101998DA8;  // 0x7101998DA8
extern u32 g_7101998DAC;  // 0x7101998DAC
extern u32 g_7101998DB0;  // 0x7101998DB0
extern u32 g_7101998DB4;  // 0x7101998DB4
extern u32 g_7101998DB8;  // 0x7101998DB8
extern u32 g_7101998DBC;  // 0x7101998DBC
extern u32 g_7101998DC0;  // 0x7101998DC0
extern u32 g_7101998DC4;  // 0x7101998DC4
extern bool g_7101998DC8;  // 0x7101998DC8
void F_710090A470(void*) __asm__("Fn_710090A470");
void F_710083DC60(void*) __asm__("Fn_710083DC60");

// 0x710112E070
void Init_0112E070() {
    g_7101998D8C = 0;
    g_7101998D90 = 0x54484B41;
    g_7101998D94 = 0x434F4D50;
    g_7101998D98 = 0x54454D50;
    g_7101998D9C = 0;
    g_7101998DA0 = 0x41435456;
    g_7101998DA4 = 0x49435456;
    g_7101998DA8 = 0;
    g_7101998DAC = 0x41435456;
    g_7101998DB0 = 0x49435456;
    g_7101998DB4 = 0x5844454C;
    g_7101998DB8 = 0x4C414354;
    g_7101998DBC = 0x54414354;
    g_7101998DC0 = 0x41434D50;
    g_7101998DC4 = 0x49434D50;
    g_7101998DC8 = RegisterType(0x76E3C931, (const void*)&F_710090A470,
                                (const void*)&F_710083DC60);  // hot
}
