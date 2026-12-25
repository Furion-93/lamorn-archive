// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101A82EE0;  // 0x7101A82EE0
extern u32 g_7101A82EE4;  // 0x7101A82EE4
extern u32 g_7101A82EE8;  // 0x7101A82EE8
extern u32 g_7101A82EEC;  // 0x7101A82EEC
extern u32 g_7101A82EF0;  // 0x7101A82EF0
extern u32 g_7101A82EF4;  // 0x7101A82EF4
extern u32 g_7101A82EF8;  // 0x7101A82EF8
extern u32 g_7101A82EFC;  // 0x7101A82EFC
extern u32 g_7101A82F00;  // 0x7101A82F00
extern u32 g_7101A82F04;  // 0x7101A82F04
extern u32 g_7101A82F08;  // 0x7101A82F08
extern u32 g_7101A82F0C;  // 0x7101A82F0C
extern u32 g_7101A82F10;  // 0x7101A82F10
extern u32 g_7101A82F14;  // 0x7101A82F14
extern u32 g_7101A82F18;  // 0x7101A82F18
extern bool g_7101A82F1C;  // 0x7101A82F1C
void F_7100A0E050(void*) __asm__("Fn_7100A0E050");
void F_7100991390(void*) __asm__("Fn_7100991390");

// 0x71012DD6C0
void Init_012DD6C0() {
    g_7101A82EE0 = 0;
    g_7101A82EE4 = 0x54484B41;
    g_7101A82EE8 = 0x434F4D50;
    g_7101A82EEC = 0x54454D50;
    g_7101A82EF0 = 0;
    g_7101A82EF4 = 0x41435456;
    g_7101A82EF8 = 0x49435456;
    g_7101A82EFC = 0;
    g_7101A82F00 = 0x41435456;
    g_7101A82F04 = 0x49435456;
    g_7101A82F08 = 0x5844454C;
    g_7101A82F0C = 0x4C414354;
    g_7101A82F10 = 0x54414354;
    g_7101A82F14 = 0x41434D50;
    g_7101A82F18 = 0x49434D50;
    g_7101A82F1C = RegisterLocalType(0xC7380EB6, (const void*)&F_7100A0E050,
                                     (const void*)&F_7100991390);  // hot
}
