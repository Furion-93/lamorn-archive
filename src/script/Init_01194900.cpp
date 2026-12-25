// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019ABAF8;  // 0x71019ABAF8
extern u32 g_71019ABAFC;  // 0x71019ABAFC
extern u32 g_71019ABB00;  // 0x71019ABB00
extern u32 g_71019ABB04;  // 0x71019ABB04
extern u32 g_71019ABB08;  // 0x71019ABB08
extern u32 g_71019ABB0C;  // 0x71019ABB0C
extern u32 g_71019ABB10;  // 0x71019ABB10
extern u32 g_71019ABB14;  // 0x71019ABB14
extern u32 g_71019ABB18;  // 0x71019ABB18
extern u32 g_71019ABB1C;  // 0x71019ABB1C
extern u32 g_71019ABB20;  // 0x71019ABB20
extern u32 g_71019ABB24;  // 0x71019ABB24
extern u32 g_71019ABB28;  // 0x71019ABB28
extern u32 g_71019ABB2C;  // 0x71019ABB2C
extern u32 g_71019ABB30;  // 0x71019ABB30
extern bool g_71019ABB34;  // 0x71019ABB34
void F_7101193DB0(void*) __asm__("Fn_7101193DB0");
void F_7101193E50(void*) __asm__("Fn_7101193E50");

// 0x7101194900
void Init_01194900() {
    g_71019ABAF8 = 0;
    g_71019ABAFC = 0x54484B41;
    g_71019ABB00 = 0x434F4D50;
    g_71019ABB04 = 0x54454D50;
    g_71019ABB08 = 0;
    g_71019ABB0C = 0x41435456;
    g_71019ABB10 = 0x49435456;
    g_71019ABB14 = 0;
    g_71019ABB18 = 0x41435456;
    g_71019ABB1C = 0x49435456;
    g_71019ABB20 = 0x5844454C;
    g_71019ABB24 = 0x4C414354;
    g_71019ABB28 = 0x54414354;
    g_71019ABB2C = 0x41434D50;
    g_71019ABB30 = 0x49434D50;
    g_71019ABB34 = RegisterType(0x5DDE557E, (const void*)&F_7101193DB0,
                                (const void*)&F_7101193E50);  // hot
}
