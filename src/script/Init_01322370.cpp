// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101A98CEC;  // 0x7101A98CEC
extern u32 g_7101A98CF0;  // 0x7101A98CF0
extern u32 g_7101A98CF4;  // 0x7101A98CF4
extern u32 g_7101A98CF8;  // 0x7101A98CF8
extern u32 g_7101A98CFC;  // 0x7101A98CFC
extern u32 g_7101A98D00;  // 0x7101A98D00
extern u32 g_7101A98D04;  // 0x7101A98D04
extern u32 g_7101A98D08;  // 0x7101A98D08
extern u32 g_7101A98D0C;  // 0x7101A98D0C
extern u32 g_7101A98D10;  // 0x7101A98D10
extern u32 g_7101A98D14;  // 0x7101A98D14
extern u32 g_7101A98D18;  // 0x7101A98D18
extern u32 g_7101A98D1C;  // 0x7101A98D1C
extern u32 g_7101A98D20;  // 0x7101A98D20
extern u32 g_7101A98D24;  // 0x7101A98D24
extern bool g_7101A98D28;  // 0x7101A98D28
void F_71007357F0(void*) __asm__("Fn_71007357F0");
void F_7100655430(void*) __asm__("Fn_7100655430");

// 0x7101322370
void Init_01322370() {
    g_7101A98CEC = 0;
    g_7101A98CF0 = 0x54484B41;
    g_7101A98CF4 = 0x434F4D50;
    g_7101A98CF8 = 0x54454D50;
    g_7101A98CFC = 0;
    g_7101A98D00 = 0x41435456;
    g_7101A98D04 = 0x49435456;
    g_7101A98D08 = 0;
    g_7101A98D0C = 0x41435456;
    g_7101A98D10 = 0x49435456;
    g_7101A98D14 = 0x5844454C;
    g_7101A98D18 = 0x4C414354;
    g_7101A98D1C = 0x54414354;
    g_7101A98D20 = 0x41434D50;
    g_7101A98D24 = 0x49434D50;
    g_7101A98D28 = RegisterLocalType(0x7539CA78, (const void*)&F_71007357F0,
                                     (const void*)&F_7100655430);  // hot
}
