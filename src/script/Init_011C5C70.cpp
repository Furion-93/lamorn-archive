// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_71019BDC38;  // 0x71019BDC38
extern u64a4 g_71019BDC40;  // 0x71019BDC40
extern u32 g_71019BDBF4;  // 0x71019BDBF4
extern u32 g_71019BDBF8;  // 0x71019BDBF8
extern u32 g_71019BDBFC;  // 0x71019BDBFC
extern u32 g_71019BDC00;  // 0x71019BDC00
extern u32 g_71019BDC04;  // 0x71019BDC04
extern u32 g_71019BDC08;  // 0x71019BDC08
extern u32 g_71019BDC0C;  // 0x71019BDC0C
extern u32 g_71019BDC10;  // 0x71019BDC10
extern u32 g_71019BDC14;  // 0x71019BDC14
extern u32 g_71019BDC18;  // 0x71019BDC18
extern u32 g_71019BDC1C;  // 0x71019BDC1C
extern u32 g_71019BDC20;  // 0x71019BDC20
extern u32 g_71019BDC24;  // 0x71019BDC24
extern u32 g_71019BDC28;  // 0x71019BDC28
extern u32 g_71019BDC2C;  // 0x71019BDC2C
extern f32 g_71019BDC30;  // 0x71019BDC30
extern f32 g_71019BDC34;  // 0x71019BDC34
extern bool g_71019BDC48;  // 0x71019BDC48
void F_71005C1A10(void*) __asm__("Fn_71005C1A10");
void F_7100679270(void*) __asm__("Fn_7100679270");

// 0x71011C5C70
void Init_011C5C70() {
    g_71019BDBF4 = 0;
    g_71019BDBF8 = 0x54484B41;
    g_71019BDBFC = 0x434F4D50;
    g_71019BDC00 = 0x54454D50;
    g_71019BDC04 = 0;
    g_71019BDC08 = 0x41435456;
    g_71019BDC0C = 0x49435456;
    g_71019BDC10 = 0;
    g_71019BDC14 = 0x41435456;
    g_71019BDC18 = 0x49435456;
    g_71019BDC1C = 0x5844454C;
    g_71019BDC20 = 0x4C414354;
    g_71019BDC24 = 0x54414354;
    g_71019BDC28 = 0x41434D50;
    g_71019BDC2C = 0x49434D50;
    g_71019BDC30 = 0.1745329201221466f;
    g_71019BDC34 = 0.0872664600610733f;
    g_71019BDC38 = 0xFFFFFFFFFFFFFFFF;
    g_71019BDC40 = 0xFFFFFFFFFFFFFFFF;
    g_71019BDC48 = RegisterType(0xDCDCE2D1, (const void*)&F_71005C1A10,
                                (const void*)&F_7100679270);  // hot
}
