// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019AB478;  // 0x71019AB478
extern u32 g_71019AB47C;  // 0x71019AB47C
extern u32 g_71019AB480;  // 0x71019AB480
extern u32 g_71019AB484;  // 0x71019AB484
extern u32 g_71019AB488;  // 0x71019AB488
extern u32 g_71019AB48C;  // 0x71019AB48C
extern u32 g_71019AB490;  // 0x71019AB490
extern u32 g_71019AB494;  // 0x71019AB494
extern u32 g_71019AB498;  // 0x71019AB498
extern u32 g_71019AB49C;  // 0x71019AB49C
extern u32 g_71019AB4A0;  // 0x71019AB4A0
extern u32 g_71019AB4A4;  // 0x71019AB4A4
extern u32 g_71019AB4A8;  // 0x71019AB4A8
extern u32 g_71019AB4AC;  // 0x71019AB4AC
extern u32 g_71019AB4B0;  // 0x71019AB4B0
extern bool g_71019AB4B4;  // 0x71019AB4B4
void F_7100A8E6D0(void*) __asm__("Fn_7100A8E6D0");
void F_7100ABA5F0(void*) __asm__("Fn_7100ABA5F0");

// 0x7101178B90
void Init_01178B90() {
    g_71019AB478 = 0;
    g_71019AB47C = 0x54484B41;
    g_71019AB480 = 0x434F4D50;
    g_71019AB484 = 0x54454D50;
    g_71019AB488 = 0;
    g_71019AB48C = 0x41435456;
    g_71019AB490 = 0x49435456;
    g_71019AB494 = 0;
    g_71019AB498 = 0x41435456;
    g_71019AB49C = 0x49435456;
    g_71019AB4A0 = 0x5844454C;
    g_71019AB4A4 = 0x4C414354;
    g_71019AB4A8 = 0x54414354;
    g_71019AB4AC = 0x41434D50;
    g_71019AB4B0 = 0x49434D50;
    g_71019AB4B4 = RegisterType(0x2732B488, (const void*)&F_7100A8E6D0,
                                (const void*)&F_7100ABA5F0);  // hot
}
