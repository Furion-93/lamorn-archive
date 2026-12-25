// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019ABDF8;  // 0x71019ABDF8
extern u32 g_71019ABDFC;  // 0x71019ABDFC
extern u32 g_71019ABE00;  // 0x71019ABE00
extern u32 g_71019ABE04;  // 0x71019ABE04
extern u32 g_71019ABE08;  // 0x71019ABE08
extern u32 g_71019ABE0C;  // 0x71019ABE0C
extern u32 g_71019ABE10;  // 0x71019ABE10
extern u32 g_71019ABE14;  // 0x71019ABE14
extern u32 g_71019ABE18;  // 0x71019ABE18
extern u32 g_71019ABE1C;  // 0x71019ABE1C
extern u32 g_71019ABE20;  // 0x71019ABE20
extern u32 g_71019ABE24;  // 0x71019ABE24
extern u32 g_71019ABE28;  // 0x71019ABE28
extern u32 g_71019ABE2C;  // 0x71019ABE2C
extern u32 g_71019ABE30;  // 0x71019ABE30
extern bool g_71019ABE34;  // 0x71019ABE34
void F_7100C92130(void*) __asm__("fn_7100C92130");
void F_7100C92260(void*) __asm__("fn_7100C92260");

// 0x710119D880
void Init_0119D880() {
    g_71019ABDF8 = 0;
    g_71019ABDFC = 0x54484B41;
    g_71019ABE00 = 0x434F4D50;
    g_71019ABE04 = 0x54454D50;
    g_71019ABE08 = 0;
    g_71019ABE0C = 0x41435456;
    g_71019ABE10 = 0x49435456;
    g_71019ABE14 = 0;
    g_71019ABE18 = 0x41435456;
    g_71019ABE1C = 0x49435456;
    g_71019ABE20 = 0x5844454C;
    g_71019ABE24 = 0x4C414354;
    g_71019ABE28 = 0x54414354;
    g_71019ABE2C = 0x41434D50;
    g_71019ABE30 = 0x49434D50;
    g_71019ABE34 = RegisterType(0x4574F9FE, (const void*)&F_7100C92130,
                                (const void*)&F_7100C92260);  // hot
}
