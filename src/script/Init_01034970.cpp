// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019743B0;  // 0x71019743B0
extern u32 g_71019743B4;  // 0x71019743B4
extern u32 g_71019743B8;  // 0x71019743B8
extern u32 g_71019743BC;  // 0x71019743BC
extern u32 g_71019743C0;  // 0x71019743C0
extern u32 g_71019743C4;  // 0x71019743C4
extern u32 g_71019743C8;  // 0x71019743C8
extern u32 g_71019743CC;  // 0x71019743CC
extern u32 g_71019743D0;  // 0x71019743D0
extern u32 g_71019743D4;  // 0x71019743D4
extern u32 g_71019743D8;  // 0x71019743D8
extern u32 g_71019743DC;  // 0x71019743DC
extern u32 g_71019743E0;  // 0x71019743E0
extern u32 g_71019743E4;  // 0x71019743E4
extern u32 g_71019743E8;  // 0x71019743E8
extern bool g_71019743EC;  // 0x71019743EC
void F_71007FFBB0(void*) __asm__("Fn_71007FFBB0");
void F_7100725E20(void*) __asm__("Fn_7100725E20");

// 0x7101034970
void Init_01034970() {
    g_71019743B0 = 0;
    g_71019743B4 = 0x54484B41;
    g_71019743B8 = 0x434F4D50;
    g_71019743BC = 0x54454D50;
    g_71019743C0 = 0;
    g_71019743C4 = 0x41435456;
    g_71019743C8 = 0x49435456;
    g_71019743CC = 0;
    g_71019743D0 = 0x41435456;
    g_71019743D4 = 0x49435456;
    g_71019743D8 = 0x5844454C;
    g_71019743DC = 0x4C414354;
    g_71019743E0 = 0x54414354;
    g_71019743E4 = 0x41434D50;
    g_71019743E8 = 0x49434D50;
    g_71019743EC = RegisterType(0xDD51B151, (const void*)&F_71007FFBB0,
                                (const void*)&F_7100725E20);  // hot
}
