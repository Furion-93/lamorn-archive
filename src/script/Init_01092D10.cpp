// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_710197D2FC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710197D310 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710197D324 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_710197D2B0;  // 0x710197D2B0
extern u64a4 g_710197D2F4;  // 0x710197D2F4
extern Obj_710197D2FC g_710197D2FC;  // 0x710197D2FC
extern Obj_710197D310 g_710197D310;  // 0x710197D310
extern Obj_710197D324 g_710197D324;  // 0x710197D324
extern Guid g_710197D338;  // 0x710197D338
extern u32 g_710197D2B8;  // 0x710197D2B8
extern u32 g_710197D2BC;  // 0x710197D2BC
extern u32 g_710197D2C0;  // 0x710197D2C0
extern u32 g_710197D2C4;  // 0x710197D2C4
extern u32 g_710197D2C8;  // 0x710197D2C8
extern u32 g_710197D2CC;  // 0x710197D2CC
extern u32 g_710197D2D0;  // 0x710197D2D0
extern u32 g_710197D2D4;  // 0x710197D2D4
extern u32 g_710197D2D8;  // 0x710197D2D8
extern u32 g_710197D2DC;  // 0x710197D2DC
extern u32 g_710197D2E0;  // 0x710197D2E0
extern u32 g_710197D2E4;  // 0x710197D2E4
extern u32 g_710197D2E8;  // 0x710197D2E8
extern u32 g_710197D2EC;  // 0x710197D2EC
extern u32 g_710197D2F0;  // 0x710197D2F0
extern u32 g_710197D348;  // 0x710197D348
extern bool g_710197EF6C;  // 0x710197EF6C
void F_710090A640(void*) __asm__("Fn_710090A640");
void F_710083A5E0(void*) __asm__("Fn_710083A5E0");

// 0x7101092D10
void Init_01092D10() {
    g_710197D2B8 = 0;
    g_710197D2BC = 0x54484B41;
    g_710197D2B0 = 0xFFFFFFFFFFFFFFFF;
    g_710197D2C0 = 0x434F4D50;
    g_710197D2C4 = 0x54454D50;
    g_710197D2C8 = 0;
    g_710197D2CC = 0x41435456;
    g_710197D2D0 = 0x49435456;
    g_710197D2D4 = 0;
    g_710197D2D8 = 0x41435456;
    g_710197D2DC = 0x49435456;
    g_710197D2E0 = 0x5844454C;
    g_710197D2E4 = 0x4C414354;
    g_710197D2E8 = 0x54414354;
    g_710197D2EC = 0x41434D50;
    g_710197D2F0 = 0x49434D50;
    g_710197D2F4 = 0xFFFFFFFFFFFFFFFF;
    g_710197D2FC.f_0 = 0xF1735348;
    g_710197D2FC.f_4 = 0;
    g_710197D2FC.f_C = 0;
    g_710197D310.f_0 = 0x8E3F9FA5;
    g_710197D310.f_4 = 0;
    g_710197D310.f_C = 0;
    g_710197D324.f_0 = 0x12D934F4;
    g_710197D324.f_4 = 0;
    g_710197D324.f_C = 0;
    g_710197D338 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_710197D348 = 0;
    g_710197EF6C = RegisterType(0x369D656D, (const void*)&F_710090A640,
                                (const void*)&F_710083A5E0);  // hot
}
