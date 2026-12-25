// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_7101986520;  // 0x7101986520
extern u64a4 g_7101986528;  // 0x7101986528
extern u32 g_71019864E4;  // 0x71019864E4
extern u32 g_71019864E8;  // 0x71019864E8
extern u32 g_71019864EC;  // 0x71019864EC
extern u32 g_71019864F0;  // 0x71019864F0
extern u32 g_71019864F4;  // 0x71019864F4
extern u32 g_71019864F8;  // 0x71019864F8
extern u32 g_71019864FC;  // 0x71019864FC
extern u32 g_7101986500;  // 0x7101986500
extern u32 g_7101986504;  // 0x7101986504
extern u32 g_7101986508;  // 0x7101986508
extern u32 g_710198650C;  // 0x710198650C
extern u32 g_7101986510;  // 0x7101986510
extern u32 g_7101986514;  // 0x7101986514
extern u32 g_7101986518;  // 0x7101986518
extern u32 g_710198651C;  // 0x710198651C
extern bool g_7101986530;  // 0x7101986530
void F_710084D5D0(void*) __asm__("Fn_710084D5D0");
void F_71007C1C40(void*) __asm__("Fn_71007C1C40");

// 0x710109A3D0
void Init_0109A3D0() {
    g_71019864E4 = 0;
    g_71019864E8 = 0x54484B41;
    g_71019864EC = 0x434F4D50;
    g_71019864F0 = 0x54454D50;
    g_71019864F4 = 0;
    g_71019864F8 = 0x41435456;
    g_71019864FC = 0x49435456;
    g_7101986500 = 0;
    g_7101986504 = 0x41435456;
    g_7101986508 = 0x49435456;
    g_710198650C = 0x5844454C;
    g_7101986510 = 0x4C414354;
    g_7101986514 = 0x54414354;
    g_7101986518 = 0x41434D50;
    g_710198651C = 0x49434D50;
    g_7101986520 = 0xFFFFFFFFFFFFFFFF;
    g_7101986528 = 0xFFFFFFFFFFFFFFFF;
    g_7101986530 = RegisterType(0x76756C68, (const void*)&F_710084D5D0,
                                (const void*)&F_71007C1C40);  // hot
}
