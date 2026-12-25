// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101986CE8;  // 0x7101986CE8
extern u32 g_7101986CEC;  // 0x7101986CEC
extern u32 g_7101986CF0;  // 0x7101986CF0
extern u32 g_7101986CF4;  // 0x7101986CF4
extern u32 g_7101986CF8;  // 0x7101986CF8
extern u32 g_7101986CFC;  // 0x7101986CFC
extern u32 g_7101986D00;  // 0x7101986D00
extern u32 g_7101986D04;  // 0x7101986D04
extern u32 g_7101986D08;  // 0x7101986D08
extern u32 g_7101986D0C;  // 0x7101986D0C
extern u32 g_7101986D10;  // 0x7101986D10
extern u32 g_7101986D14;  // 0x7101986D14
extern u32 g_7101986D18;  // 0x7101986D18
extern u32 g_7101986D1C;  // 0x7101986D1C
extern u32 g_7101986D20;  // 0x7101986D20
extern bool g_7101986D24;  // 0x7101986D24
void F_7100A11560(void*) __asm__("Fn_7100A11560");
void F_710098B550(void*) __asm__("Fn_710098B550");

// 0x71010A76F0
void Init_010A76F0() {
    g_7101986CE8 = 0;
    g_7101986CEC = 0x54484B41;
    g_7101986CF0 = 0x434F4D50;
    g_7101986CF4 = 0x54454D50;
    g_7101986CF8 = 0;
    g_7101986CFC = 0x41435456;
    g_7101986D00 = 0x49435456;
    g_7101986D04 = 0;
    g_7101986D08 = 0x41435456;
    g_7101986D0C = 0x49435456;
    g_7101986D10 = 0x5844454C;
    g_7101986D14 = 0x4C414354;
    g_7101986D18 = 0x54414354;
    g_7101986D1C = 0x41434D50;
    g_7101986D20 = 0x49434D50;
    g_7101986D24 = RegisterType(0x5DC84558, (const void*)&F_7100A11560,
                                (const void*)&F_710098B550);  // hot
}
