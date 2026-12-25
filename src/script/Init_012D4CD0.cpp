// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101A77FF8;  // 0x7101A77FF8
extern u32 g_7101A77FFC;  // 0x7101A77FFC
extern u32 g_7101A78000;  // 0x7101A78000
extern u32 g_7101A78004;  // 0x7101A78004
extern u32 g_7101A78008;  // 0x7101A78008
extern u32 g_7101A7800C;  // 0x7101A7800C
extern u32 g_7101A78010;  // 0x7101A78010
extern u32 g_7101A78014;  // 0x7101A78014
extern u32 g_7101A78018;  // 0x7101A78018
extern u32 g_7101A7801C;  // 0x7101A7801C
extern u32 g_7101A78020;  // 0x7101A78020
extern u32 g_7101A78024;  // 0x7101A78024
extern u32 g_7101A78028;  // 0x7101A78028
extern u32 g_7101A7802C;  // 0x7101A7802C
extern u32 g_7101A78030;  // 0x7101A78030
extern bool g_7101A78034;  // 0x7101A78034
void F_7100971E20(void*) __asm__("Fn_7100971E20");
void F_71009C3120(void*) __asm__("Fn_71009C3120");

// 0x71012D4CD0
void Init_012D4CD0() {
    g_7101A77FF8 = 0;
    g_7101A77FFC = 0x54484B41;
    g_7101A78000 = 0x434F4D50;
    g_7101A78004 = 0x54454D50;
    g_7101A78008 = 0;
    g_7101A7800C = 0x41435456;
    g_7101A78010 = 0x49435456;
    g_7101A78014 = 0;
    g_7101A78018 = 0x41435456;
    g_7101A7801C = 0x49435456;
    g_7101A78020 = 0x5844454C;
    g_7101A78024 = 0x4C414354;
    g_7101A78028 = 0x54414354;
    g_7101A7802C = 0x41434D50;
    g_7101A78030 = 0x49434D50;
    g_7101A78034 = RegisterLocalType(0xD51C4D9E, (const void*)&F_7100971E20,
                                     (const void*)&F_71009C3120);  // hot
}
