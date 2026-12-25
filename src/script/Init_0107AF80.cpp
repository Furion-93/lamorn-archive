// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101978CFC;  // 0x7101978CFC
extern u32 g_7101978D00;  // 0x7101978D00
extern u32 g_7101978D04;  // 0x7101978D04
extern u32 g_7101978D08;  // 0x7101978D08
extern u32 g_7101978D0C;  // 0x7101978D0C
extern u32 g_7101978D10;  // 0x7101978D10
extern u32 g_7101978D14;  // 0x7101978D14
extern u32 g_7101978D18;  // 0x7101978D18
extern u32 g_7101978D1C;  // 0x7101978D1C
extern u32 g_7101978D20;  // 0x7101978D20
extern u32 g_7101978D24;  // 0x7101978D24
extern u32 g_7101978D28;  // 0x7101978D28
extern u32 g_7101978D2C;  // 0x7101978D2C
extern u32 g_7101978D30;  // 0x7101978D30
extern u32 g_7101978D34;  // 0x7101978D34
extern bool g_7101978D38;  // 0x7101978D38
void F_7100AA2190(void*) __asm__("Fn_7100AA2190");
void F_7100A41510(void*) __asm__("Fn_7100A41510");

// 0x710107AF80
void Init_0107AF80() {
    g_7101978CFC = 0;
    g_7101978D00 = 0x54484B41;
    g_7101978D04 = 0x434F4D50;
    g_7101978D08 = 0x54454D50;
    g_7101978D0C = 0;
    g_7101978D10 = 0x41435456;
    g_7101978D14 = 0x49435456;
    g_7101978D18 = 0;
    g_7101978D1C = 0x41435456;
    g_7101978D20 = 0x49435456;
    g_7101978D24 = 0x5844454C;
    g_7101978D28 = 0x4C414354;
    g_7101978D2C = 0x54414354;
    g_7101978D30 = 0x41434D50;
    g_7101978D34 = 0x49434D50;
    g_7101978D38 = RegisterType(0xE477C7CC, (const void*)&F_7100AA2190,
                                (const void*)&F_7100A41510);  // hot
}
