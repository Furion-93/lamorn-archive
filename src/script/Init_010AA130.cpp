// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101986DE8;  // 0x7101986DE8
extern u32 g_7101986DEC;  // 0x7101986DEC
extern u32 g_7101986DF0;  // 0x7101986DF0
extern u32 g_7101986DF4;  // 0x7101986DF4
extern u32 g_7101986DF8;  // 0x7101986DF8
extern u32 g_7101986DFC;  // 0x7101986DFC
extern u32 g_7101986E00;  // 0x7101986E00
extern u32 g_7101986E04;  // 0x7101986E04
extern u32 g_7101986E08;  // 0x7101986E08
extern u32 g_7101986E0C;  // 0x7101986E0C
extern u32 g_7101986E10;  // 0x7101986E10
extern u32 g_7101986E14;  // 0x7101986E14
extern u32 g_7101986E18;  // 0x7101986E18
extern u32 g_7101986E1C;  // 0x7101986E1C
extern u32 g_7101986E20;  // 0x7101986E20
extern bool g_7101986E24;  // 0x7101986E24
void F_71008A71C0(void*) __asm__("Fn_71008A71C0");
void F_7100922920(void*) __asm__("Fn_7100922920");

// 0x71010AA130
void Init_010AA130() {
    g_7101986DE8 = 0;
    g_7101986DEC = 0x54484B41;
    g_7101986DF0 = 0x434F4D50;
    g_7101986DF4 = 0x54454D50;
    g_7101986DF8 = 0;
    g_7101986DFC = 0x41435456;
    g_7101986E00 = 0x49435456;
    g_7101986E04 = 0;
    g_7101986E08 = 0x41435456;
    g_7101986E0C = 0x49435456;
    g_7101986E10 = 0x5844454C;
    g_7101986E14 = 0x4C414354;
    g_7101986E18 = 0x54414354;
    g_7101986E1C = 0x41434D50;
    g_7101986E20 = 0x49434D50;
    g_7101986E24 = RegisterType(0x332EAF7B, (const void*)&F_71008A71C0,
                                (const void*)&F_7100922920);  // hot
}
