// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_710198F4D4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_710198F488;  // 0x710198F488
extern u64a4 g_710198F490;  // 0x710198F490
extern Obj_710198F4D4 g_710198F4D4;  // 0x710198F4D4
extern u32 g_710198F498;  // 0x710198F498
extern u32 g_710198F49C;  // 0x710198F49C
extern u32 g_710198F4A0;  // 0x710198F4A0
extern u32 g_710198F4A4;  // 0x710198F4A4
extern u32 g_710198F4A8;  // 0x710198F4A8
extern u32 g_710198F4AC;  // 0x710198F4AC
extern u32 g_710198F4B0;  // 0x710198F4B0
extern u32 g_710198F4B4;  // 0x710198F4B4
extern u32 g_710198F4B8;  // 0x710198F4B8
extern u32 g_710198F4BC;  // 0x710198F4BC
extern u32 g_710198F4C0;  // 0x710198F4C0
extern u32 g_710198F4C4;  // 0x710198F4C4
extern u32 g_710198F4C8;  // 0x710198F4C8
extern u32 g_710198F4CC;  // 0x710198F4CC
extern u32 g_710198F4D0;  // 0x710198F4D0
extern bool g_710198F4E8;  // 0x710198F4E8
void F_7100C76520(void*) __asm__("fn_7100C76520");
void F_7100C76620(void*) __asm__("fn_7100C76620");

// 0x71011183B0
void Init_011183B0() {
    g_710198F498 = 0;
    g_710198F488 = 0xFFFFFFFFFFFFFFFF;
    g_710198F490 = 0xFFFFFFFFFFFFFFFF;
    g_710198F49C = 0x54484B41;
    g_710198F4A0 = 0x434F4D50;
    g_710198F4A4 = 0x54454D50;
    g_710198F4A8 = 0;
    g_710198F4AC = 0x41435456;
    g_710198F4B0 = 0x49435456;
    g_710198F4B4 = 0;
    g_710198F4B8 = 0x41435456;
    g_710198F4BC = 0x49435456;
    g_710198F4C0 = 0x5844454C;
    g_710198F4C4 = 0x4C414354;
    g_710198F4C8 = 0x54414354;
    g_710198F4CC = 0x41434D50;
    g_710198F4D0 = 0x49434D50;
    g_710198F4D4.f_0 = 0x69D08E75;
    g_710198F4D4.f_4 = 0;
    g_710198F4D4.f_C = 0;
    g_710198F4E8 = RegisterType(0xA8E63FBC, (const void*)&F_7100C76520,
                                (const void*)&F_7100C76620);  // hot
}
