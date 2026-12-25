// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101975378;  // 0x7101975378
extern u32 g_710197537C;  // 0x710197537C
extern u32 g_7101975380;  // 0x7101975380
extern u32 g_7101975384;  // 0x7101975384
extern u32 g_7101975388;  // 0x7101975388
extern u32 g_710197538C;  // 0x710197538C
extern u32 g_7101975390;  // 0x7101975390
extern u32 g_7101975394;  // 0x7101975394
extern u32 g_7101975398;  // 0x7101975398
extern u32 g_710197539C;  // 0x710197539C
extern u32 g_71019753A0;  // 0x71019753A0
extern u32 g_71019753A4;  // 0x71019753A4
extern u32 g_71019753A8;  // 0x71019753A8
extern u32 g_71019753AC;  // 0x71019753AC
extern u32 g_71019753B0;  // 0x71019753B0
extern bool g_71019753B4;  // 0x71019753B4
void F_710104BFE0(void*) __asm__("Fn_710104BFE0");
void F_710104C080(void*) __asm__("Fn_710104C080");

// 0x710104C8A0
void Init_0104C8A0() {
    g_7101975378 = 0;
    g_710197537C = 0x54484B41;
    g_7101975380 = 0x434F4D50;
    g_7101975384 = 0x54454D50;
    g_7101975388 = 0;
    g_710197538C = 0x41435456;
    g_7101975390 = 0x49435456;
    g_7101975394 = 0;
    g_7101975398 = 0x41435456;
    g_710197539C = 0x49435456;
    g_71019753A0 = 0x5844454C;
    g_71019753A4 = 0x4C414354;
    g_71019753A8 = 0x54414354;
    g_71019753AC = 0x41434D50;
    g_71019753B0 = 0x49434D50;
    g_71019753B4 = RegisterType(0xE791385D, (const void*)&F_710104BFE0,
                                (const void*)&F_710104C080);  // hot
}
