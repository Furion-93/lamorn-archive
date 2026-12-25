// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019760B0;  // 0x71019760B0
extern u32 g_71019760B4;  // 0x71019760B4
extern u32 g_71019760B8;  // 0x71019760B8
extern u32 g_71019760BC;  // 0x71019760BC
extern u32 g_71019760C0;  // 0x71019760C0
extern u32 g_71019760C4;  // 0x71019760C4
extern u32 g_71019760C8;  // 0x71019760C8
extern u32 g_71019760CC;  // 0x71019760CC
extern u32 g_71019760D0;  // 0x71019760D0
extern u32 g_71019760D4;  // 0x71019760D4
extern u32 g_71019760D8;  // 0x71019760D8
extern u32 g_71019760DC;  // 0x71019760DC
extern u32 g_71019760E0;  // 0x71019760E0
extern u32 g_71019760E4;  // 0x71019760E4
extern u32 g_71019760E8;  // 0x71019760E8
extern bool g_71019760EC;  // 0x71019760EC
void F_7100C545C0(void*) __asm__("Fn_7100C545C0");
void F_710105FC60(void*) __asm__("_Z19SkipPropsSizeAlignBR12CInputStream");

// 0x7101060120
void Init_01060120() {
    g_71019760B0 = 0;
    g_71019760B4 = 0x54484B41;
    g_71019760B8 = 0x434F4D50;
    g_71019760BC = 0x54454D50;
    g_71019760C0 = 0;
    g_71019760C4 = 0x41435456;
    g_71019760C8 = 0x49435456;
    g_71019760CC = 0;
    g_71019760D0 = 0x41435456;
    g_71019760D4 = 0x49435456;
    g_71019760D8 = 0x5844454C;
    g_71019760DC = 0x4C414354;
    g_71019760E0 = 0x54414354;
    g_71019760E4 = 0x41434D50;
    g_71019760E8 = 0x49434D50;
    g_71019760EC = RegisterType(0x96BCD2CF, (const void*)&F_7100C545C0,
                                (const void*)&F_710105FC60);  // hot
}
