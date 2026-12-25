// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019ABCF8;  // 0x71019ABCF8
extern u32 g_71019ABCFC;  // 0x71019ABCFC
extern u32 g_71019ABD00;  // 0x71019ABD00
extern u32 g_71019ABD04;  // 0x71019ABD04
extern u32 g_71019ABD08;  // 0x71019ABD08
extern u32 g_71019ABD0C;  // 0x71019ABD0C
extern u32 g_71019ABD10;  // 0x71019ABD10
extern u32 g_71019ABD14;  // 0x71019ABD14
extern u32 g_71019ABD18;  // 0x71019ABD18
extern u32 g_71019ABD1C;  // 0x71019ABD1C
extern u32 g_71019ABD20;  // 0x71019ABD20
extern u32 g_71019ABD24;  // 0x71019ABD24
extern u32 g_71019ABD28;  // 0x71019ABD28
extern u32 g_71019ABD2C;  // 0x71019ABD2C
extern u32 g_71019ABD30;  // 0x71019ABD30
extern bool g_71019ABD34;  // 0x71019ABD34
void F_71008141B0(void*) __asm__("Fn_71008141B0");
void F_7100742140(void*) __asm__("Fn_7100742140");

// 0x710119B570
void Init_0119B570() {
    g_71019ABCF8 = 0;
    g_71019ABCFC = 0x54484B41;
    g_71019ABD00 = 0x434F4D50;
    g_71019ABD04 = 0x54454D50;
    g_71019ABD08 = 0;
    g_71019ABD0C = 0x41435456;
    g_71019ABD10 = 0x49435456;
    g_71019ABD14 = 0;
    g_71019ABD18 = 0x41435456;
    g_71019ABD1C = 0x49435456;
    g_71019ABD20 = 0x5844454C;
    g_71019ABD24 = 0x4C414354;
    g_71019ABD28 = 0x54414354;
    g_71019ABD2C = 0x41434D50;
    g_71019ABD30 = 0x49434D50;
    g_71019ABD34 = RegisterType(0x53CA6E7D, (const void*)&F_71008141B0,
                                (const void*)&F_7100742140);  // hot
}
