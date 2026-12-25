// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019ABBF8;  // 0x71019ABBF8
extern u32 g_71019ABBFC;  // 0x71019ABBFC
extern u32 g_71019ABC00;  // 0x71019ABC00
extern u32 g_71019ABC04;  // 0x71019ABC04
extern u32 g_71019ABC08;  // 0x71019ABC08
extern u32 g_71019ABC0C;  // 0x71019ABC0C
extern u32 g_71019ABC10;  // 0x71019ABC10
extern u32 g_71019ABC14;  // 0x71019ABC14
extern u32 g_71019ABC18;  // 0x71019ABC18
extern u32 g_71019ABC1C;  // 0x71019ABC1C
extern u32 g_71019ABC20;  // 0x71019ABC20
extern u32 g_71019ABC24;  // 0x71019ABC24
extern u32 g_71019ABC28;  // 0x71019ABC28
extern u32 g_71019ABC2C;  // 0x71019ABC2C
extern u32 g_71019ABC30;  // 0x71019ABC30
extern bool g_71019ABC34;  // 0x71019ABC34
void F_7100636D40(void*) __asm__("Fn_7100636D40");
void F_71007917F0(void*) __asm__("Fn_71007917F0");

// 0x7101198C10
void Init_01198C10() {
    g_71019ABBF8 = 0;
    g_71019ABBFC = 0x54484B41;
    g_71019ABC00 = 0x434F4D50;
    g_71019ABC04 = 0x54454D50;
    g_71019ABC08 = 0;
    g_71019ABC0C = 0x41435456;
    g_71019ABC10 = 0x49435456;
    g_71019ABC14 = 0;
    g_71019ABC18 = 0x41435456;
    g_71019ABC1C = 0x49435456;
    g_71019ABC20 = 0x5844454C;
    g_71019ABC24 = 0x4C414354;
    g_71019ABC28 = 0x54414354;
    g_71019ABC2C = 0x41434D50;
    g_71019ABC30 = 0x49434D50;
    g_71019ABC34 = RegisterType(0x7F4F6E1E, (const void*)&F_7100636D40,
                                (const void*)&F_71007917F0);  // hot
}
