// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019A93B4;  // 0x71019A93B4
extern u32 g_71019A93B8;  // 0x71019A93B8
extern u32 g_71019A93BC;  // 0x71019A93BC
extern u32 g_71019A93C0;  // 0x71019A93C0
extern u32 g_71019A93C4;  // 0x71019A93C4
extern u32 g_71019A93C8;  // 0x71019A93C8
extern u32 g_71019A93CC;  // 0x71019A93CC
extern u32 g_71019A93D0;  // 0x71019A93D0
extern u32 g_71019A93D4;  // 0x71019A93D4
extern u32 g_71019A93D8;  // 0x71019A93D8
extern u32 g_71019A93DC;  // 0x71019A93DC
extern u32 g_71019A93E0;  // 0x71019A93E0
extern u32 g_71019A93E4;  // 0x71019A93E4
extern u32 g_71019A93E8;  // 0x71019A93E8
extern u32 g_71019A93EC;  // 0x71019A93EC
extern bool g_71019A93F0;  // 0x71019A93F0
void F_7100B23690(void*) __asm__("Fn_7100B23690");
void F_7100B04AE0(void*) __asm__("Fn_7100B04AE0");

// 0x710116FF40
void Init_0116FF40() {
    g_71019A93B4 = 0;
    g_71019A93B8 = 0x54484B41;
    g_71019A93BC = 0x434F4D50;
    g_71019A93C0 = 0x54454D50;
    g_71019A93C4 = 0;
    g_71019A93C8 = 0x41435456;
    g_71019A93CC = 0x49435456;
    g_71019A93D0 = 0;
    g_71019A93D4 = 0x41435456;
    g_71019A93D8 = 0x49435456;
    g_71019A93DC = 0x5844454C;
    g_71019A93E0 = 0x4C414354;
    g_71019A93E4 = 0x54414354;
    g_71019A93E8 = 0x41434D50;
    g_71019A93EC = 0x49434D50;
    g_71019A93F0 = RegisterType(0x99D0936C, (const void*)&F_7100B23690,
                                (const void*)&F_7100B04AE0);  // hot
}
