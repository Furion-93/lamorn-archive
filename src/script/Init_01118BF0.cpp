// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_710198F4EC;  // 0x710198F4EC
extern u64a4 g_710198F4F4;  // 0x710198F4F4
extern u32 g_710198F4FC;  // 0x710198F4FC
extern u32 g_710198F500;  // 0x710198F500
extern u32 g_710198F504;  // 0x710198F504
extern u32 g_710198F508;  // 0x710198F508
extern u32 g_710198F50C;  // 0x710198F50C
extern u32 g_710198F510;  // 0x710198F510
extern u32 g_710198F514;  // 0x710198F514
extern u32 g_710198F518;  // 0x710198F518
extern u32 g_710198F51C;  // 0x710198F51C
extern u32 g_710198F524;  // 0x710198F524
extern u32 g_710198F528;  // 0x710198F528
extern u32 g_710198F520;  // 0x710198F520
extern u32 g_710198F52C;  // 0x710198F52C
extern u32 g_710198F530;  // 0x710198F530
extern u32 g_710198F534;  // 0x710198F534
extern bool g_710198F538;  // 0x710198F538
void F_7100C76EA0(void*) __asm__("fn_7100C76EA0");
void F_7100C76FB0(void*) __asm__("fn_7100C76FB0");

// 0x7101118BF0
void Init_01118BF0() {
    g_710198F4FC = 0;
    g_710198F4EC = 0xFFFFFFFFFFFFFFFF;
    g_710198F4F4 = 0xFFFFFFFFFFFFFFFF;
    g_710198F500 = 0x54484B41;
    g_710198F504 = 0x434F4D50;
    g_710198F508 = 0x54454D50;
    g_710198F50C = 0;
    g_710198F510 = 0x41435456;
    g_710198F514 = 0x49435456;
    g_710198F518 = 0;
    g_710198F51C = 0x41435456;
    g_710198F524 = 0x5844454C;
    g_710198F528 = 0x4C414354;
    g_710198F520 = 0x49435456;
    g_710198F52C = 0x54414354;
    g_710198F530 = 0x41434D50;
    g_710198F534 = 0x49434D50;
    g_710198F538 = RegisterType(0x8EFC90DD, (const void*)&F_7100C76EA0,
                                (const void*)&F_7100C76FB0);  // hot
}
