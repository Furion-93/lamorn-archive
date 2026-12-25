// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101975CF8;  // 0x7101975CF8
extern u32 g_7101975CFC;  // 0x7101975CFC
extern u32 g_7101975D00;  // 0x7101975D00
extern u32 g_7101975D04;  // 0x7101975D04
extern u32 g_7101975D08;  // 0x7101975D08
extern u32 g_7101975D0C;  // 0x7101975D0C
extern u32 g_7101975D10;  // 0x7101975D10
extern u32 g_7101975D14;  // 0x7101975D14
extern u32 g_7101975D18;  // 0x7101975D18
extern u32 g_7101975D1C;  // 0x7101975D1C
extern u32 g_7101975D20;  // 0x7101975D20
extern u32 g_7101975D24;  // 0x7101975D24
extern u32 g_7101975D28;  // 0x7101975D28
extern u32 g_7101975D2C;  // 0x7101975D2C
extern u32 g_7101975D30;  // 0x7101975D30
extern bool g_7101975D34;  // 0x7101975D34
void F_7100C53770(void*) __asm__("Fn_7100C53770");
void F_710105ADA0(void*) __asm__("fn_710105ADA0");

// 0x710105B260
void Init_0105B260() {
    g_7101975CF8 = 0;
    g_7101975CFC = 0x54484B41;
    g_7101975D00 = 0x434F4D50;
    g_7101975D04 = 0x54454D50;
    g_7101975D08 = 0;
    g_7101975D0C = 0x41435456;
    g_7101975D10 = 0x49435456;
    g_7101975D14 = 0;
    g_7101975D18 = 0x41435456;
    g_7101975D1C = 0x49435456;
    g_7101975D20 = 0x5844454C;
    g_7101975D24 = 0x4C414354;
    g_7101975D28 = 0x54414354;
    g_7101975D2C = 0x41434D50;
    g_7101975D30 = 0x49434D50;
    g_7101975D34 = RegisterType(0xF0E34255, (const void*)&F_7100C53770,
                                (const void*)&F_710105ADA0);  // hot
}
