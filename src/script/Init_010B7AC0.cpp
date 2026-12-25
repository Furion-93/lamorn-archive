// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101987368;  // 0x7101987368
extern u32 g_710198736C;  // 0x710198736C
extern u32 g_7101987370;  // 0x7101987370
extern u32 g_7101987374;  // 0x7101987374
extern u32 g_7101987378;  // 0x7101987378
extern u32 g_710198737C;  // 0x710198737C
extern u32 g_7101987380;  // 0x7101987380
extern u32 g_7101987384;  // 0x7101987384
extern u32 g_7101987388;  // 0x7101987388
extern u32 g_710198738C;  // 0x710198738C
extern u32 g_7101987390;  // 0x7101987390
extern u32 g_7101987394;  // 0x7101987394
extern u32 g_7101987398;  // 0x7101987398
extern u32 g_710198739C;  // 0x710198739C
extern u32 g_71019873A0;  // 0x71019873A0
extern bool g_71019873A4;  // 0x71019873A4
void F_71009FB1F0(void*) __asm__("Fn_71009FB1F0");
void F_7100A7DF80(void*) __asm__("Fn_7100A7DF80");

// 0x71010B7AC0
void Init_010B7AC0() {
    g_7101987368 = 0;
    g_710198736C = 0x54484B41;
    g_7101987370 = 0x434F4D50;
    g_7101987374 = 0x54454D50;
    g_7101987378 = 0;
    g_710198737C = 0x41435456;
    g_7101987380 = 0x49435456;
    g_7101987384 = 0;
    g_7101987388 = 0x41435456;
    g_710198738C = 0x49435456;
    g_7101987390 = 0x5844454C;
    g_7101987394 = 0x4C414354;
    g_7101987398 = 0x54414354;
    g_710198739C = 0x41434D50;
    g_71019873A0 = 0x49434D50;
    g_71019873A4 = RegisterType(0x2A6D92B6, (const void*)&F_71009FB1F0,
                                (const void*)&F_7100A7DF80);  // hot
}
