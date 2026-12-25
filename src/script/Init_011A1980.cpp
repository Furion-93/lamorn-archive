// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019ABFF4;  // 0x71019ABFF4
extern u32 g_71019ABFF8;  // 0x71019ABFF8
extern u32 g_71019ABFFC;  // 0x71019ABFFC
extern u32 g_71019AC000;  // 0x71019AC000
extern u32 g_71019AC004;  // 0x71019AC004
extern u32 g_71019AC008;  // 0x71019AC008
extern u32 g_71019AC00C;  // 0x71019AC00C
extern u32 g_71019AC010;  // 0x71019AC010
extern u32 g_71019AC014;  // 0x71019AC014
extern u32 g_71019AC018;  // 0x71019AC018
extern u32 g_71019AC01C;  // 0x71019AC01C
extern u32 g_71019AC020;  // 0x71019AC020
extern u32 g_71019AC024;  // 0x71019AC024
extern u32 g_71019AC028;  // 0x71019AC028
extern u32 g_71019AC02C;  // 0x71019AC02C
extern bool g_71019AC030;  // 0x71019AC030
void F_7100816CB0(void*) __asm__("Fn_7100816CB0");
void F_71007A7350(void*) __asm__("Fn_71007A7350");

// 0x71011A1980
void Init_011A1980() {
    g_71019ABFF4 = 0;
    g_71019ABFF8 = 0x54484B41;
    g_71019ABFFC = 0x434F4D50;
    g_71019AC000 = 0x54454D50;
    g_71019AC004 = 0;
    g_71019AC008 = 0x41435456;
    g_71019AC00C = 0x49435456;
    g_71019AC010 = 0;
    g_71019AC014 = 0x41435456;
    g_71019AC018 = 0x49435456;
    g_71019AC01C = 0x5844454C;
    g_71019AC020 = 0x4C414354;
    g_71019AC024 = 0x54414354;
    g_71019AC028 = 0x41434D50;
    g_71019AC02C = 0x49434D50;
    g_71019AC030 = RegisterType(0x42652730, (const void*)&F_7100816CB0,
                                (const void*)&F_71007A7350);  // hot
}
