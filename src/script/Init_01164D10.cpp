// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_71019A6FE4;  // 0x71019A6FE4
extern u32 g_71019A6FEC;  // 0x71019A6FEC
extern u32 g_71019A6FF0;  // 0x71019A6FF0
extern u32 g_71019A6FF4;  // 0x71019A6FF4
extern u32 g_71019A6FF8;  // 0x71019A6FF8
extern u32 g_71019A6FFC;  // 0x71019A6FFC
extern u32 g_71019A7000;  // 0x71019A7000
extern u32 g_71019A7004;  // 0x71019A7004
extern u32 g_71019A7008;  // 0x71019A7008
extern u32 g_71019A700C;  // 0x71019A700C
extern u32 g_71019A7014;  // 0x71019A7014
extern u32 g_71019A7018;  // 0x71019A7018
extern u32 g_71019A7010;  // 0x71019A7010
extern u32 g_71019A701C;  // 0x71019A701C
extern u32 g_71019A7020;  // 0x71019A7020
extern u32 g_71019A7024;  // 0x71019A7024
extern bool g_71019A7028;  // 0x71019A7028
void F_7100C8A3B0(void*) __asm__("fn_7100C8A3B0");
void F_710062AD10(void*) __asm__("Fn_710062AD10");

// 0x7101164D10
void Init_01164D10() {
    g_71019A6FEC = 0;
    g_71019A6FF0 = 0x54484B41;
    g_71019A6FE4 = 0xFFFFFFFFFFFFFFFF;
    g_71019A6FF4 = 0x434F4D50;
    g_71019A6FF8 = 0x54454D50;
    g_71019A6FFC = 0;
    g_71019A7000 = 0x41435456;
    g_71019A7004 = 0x49435456;
    g_71019A7008 = 0;
    g_71019A700C = 0x41435456;
    g_71019A7014 = 0x5844454C;
    g_71019A7018 = 0x4C414354;
    g_71019A7010 = 0x49435456;
    g_71019A701C = 0x54414354;
    g_71019A7020 = 0x41434D50;
    g_71019A7024 = 0x49434D50;
    g_71019A7028 = RegisterType(0xC4D0CAB2, (const void*)&F_7100C8A3B0,
                                (const void*)&F_710062AD10);  // hot
}
