// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101A760A0;  // 0x7101A760A0
extern u32 g_7101A760A4;  // 0x7101A760A4
extern u32 g_7101A760A8;  // 0x7101A760A8
extern u32 g_7101A760AC;  // 0x7101A760AC
extern u32 g_7101A760B0;  // 0x7101A760B0
extern u32 g_7101A760B4;  // 0x7101A760B4
extern u32 g_7101A760B8;  // 0x7101A760B8
extern u32 g_7101A760BC;  // 0x7101A760BC
extern u32 g_7101A760C0;  // 0x7101A760C0
extern u32 g_7101A760C4;  // 0x7101A760C4
extern u32 g_7101A760C8;  // 0x7101A760C8
extern u32 g_7101A760CC;  // 0x7101A760CC
extern u32 g_7101A760D0;  // 0x7101A760D0
extern u32 g_7101A760D4;  // 0x7101A760D4
extern u32 g_7101A760D8;  // 0x7101A760D8
extern bool g_7101A760DC;  // 0x7101A760DC
void F_71007DC5D0(void*) __asm__("Fn_71007DC5D0");
void F_71008F0080(void*) __asm__("Fn_71008F0080");

// 0x71012D1D60
void Init_012D1D60() {
    g_7101A760A0 = 0;
    g_7101A760A4 = 0x54484B41;
    g_7101A760A8 = 0x434F4D50;
    g_7101A760AC = 0x54454D50;
    g_7101A760B0 = 0;
    g_7101A760B4 = 0x41435456;
    g_7101A760B8 = 0x49435456;
    g_7101A760BC = 0;
    g_7101A760C0 = 0x41435456;
    g_7101A760C4 = 0x49435456;
    g_7101A760C8 = 0x5844454C;
    g_7101A760CC = 0x4C414354;
    g_7101A760D0 = 0x54414354;
    g_7101A760D4 = 0x41434D50;
    g_7101A760D8 = 0x49434D50;
    g_7101A760DC = RegisterLocalType(0x30C93517, (const void*)&F_71007DC5D0,
                                     (const void*)&F_71008F0080);  // hot
}
