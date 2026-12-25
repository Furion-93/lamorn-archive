// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_71019791BC;  // 0x71019791BC
extern u32 g_7101979180;  // 0x7101979180
extern u32 g_7101979184;  // 0x7101979184
extern u32 g_7101979188;  // 0x7101979188
extern u32 g_710197918C;  // 0x710197918C
extern u32 g_7101979190;  // 0x7101979190
extern u32 g_7101979194;  // 0x7101979194
extern u32 g_7101979198;  // 0x7101979198
extern u32 g_710197919C;  // 0x710197919C
extern u32 g_71019791A0;  // 0x71019791A0
extern u32 g_71019791A4;  // 0x71019791A4
extern u32 g_71019791A8;  // 0x71019791A8
extern u32 g_71019791AC;  // 0x71019791AC
extern u32 g_71019791B0;  // 0x71019791B0
extern u32 g_71019791B4;  // 0x71019791B4
extern u32 g_71019791B8;  // 0x71019791B8
extern bool g_71019791C4;  // 0x71019791C4
void F_7100C5B0E0(void*) __asm__("fn_7100C5B0E0");
void F_7100C5B2B0(void*) __asm__("fn_7100C5B2B0");

// 0x7101087610
void Init_01087610() {
    g_7101979180 = 0;
    g_7101979184 = 0x54484B41;
    g_7101979188 = 0x434F4D50;
    g_710197918C = 0x54454D50;
    g_7101979190 = 0;
    g_7101979194 = 0x41435456;
    g_7101979198 = 0x49435456;
    g_710197919C = 0;
    g_71019791A0 = 0x41435456;
    g_71019791A4 = 0x49435456;
    g_71019791A8 = 0x5844454C;
    g_71019791AC = 0x4C414354;
    g_71019791B0 = 0x54414354;
    g_71019791B4 = 0x41434D50;
    g_71019791B8 = 0x49434D50;
    g_71019791BC = 0xFFFFFFFFFFFFFFFF;
    g_71019791C4 = RegisterType(0x23EEC03B, (const void*)&F_7100C5B0E0,
                                (const void*)&F_7100C5B2B0);  // hot
}
