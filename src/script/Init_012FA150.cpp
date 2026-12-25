// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A8ACDC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A8ACF0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A8AD04 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_7101A8ACCC;  // 0x7101A8ACCC
extern u64a4 g_7101A8ACD4;  // 0x7101A8ACD4
extern Obj_7101A8ACDC g_7101A8ACDC;  // 0x7101A8ACDC
extern Obj_7101A8ACF0 g_7101A8ACF0;  // 0x7101A8ACF0
extern Obj_7101A8AD04 g_7101A8AD04;  // 0x7101A8AD04
extern u32 g_7101A8AC90;  // 0x7101A8AC90
extern u32 g_7101A8AC94;  // 0x7101A8AC94
extern u32 g_7101A8AC98;  // 0x7101A8AC98
extern u32 g_7101A8AC9C;  // 0x7101A8AC9C
extern u32 g_7101A8ACA0;  // 0x7101A8ACA0
extern u32 g_7101A8ACA4;  // 0x7101A8ACA4
extern u32 g_7101A8ACA8;  // 0x7101A8ACA8
extern u32 g_7101A8ACAC;  // 0x7101A8ACAC
extern u32 g_7101A8ACB0;  // 0x7101A8ACB0
extern u32 g_7101A8ACB4;  // 0x7101A8ACB4
extern u32 g_7101A8ACB8;  // 0x7101A8ACB8
extern u32 g_7101A8ACBC;  // 0x7101A8ACBC
extern u32 g_7101A8ACC0;  // 0x7101A8ACC0
extern u32 g_7101A8ACC4;  // 0x7101A8ACC4
extern u32 g_7101A8ACC8;  // 0x7101A8ACC8
extern bool g_7101A8AD18;  // 0x7101A8AD18
void F_71012F7FD0(void*) __asm__("Fn_71012F7FD0");
void F_71012F8070(void*) __asm__("Fn_71012F8070");

// 0x71012FA150
void Init_012FA150() {
    g_7101A8AC90 = 0;
    g_7101A8AC94 = 0x54484B41;
    g_7101A8AC98 = 0x434F4D50;
    g_7101A8AC9C = 0x54454D50;
    g_7101A8ACA0 = 0;
    g_7101A8ACA4 = 0x41435456;
    g_7101A8ACA8 = 0x49435456;
    g_7101A8ACAC = 0;
    g_7101A8ACB0 = 0x41435456;
    g_7101A8ACB4 = 0x49435456;
    g_7101A8ACB8 = 0x5844454C;
    g_7101A8ACBC = 0x4C414354;
    g_7101A8ACC0 = 0x54414354;
    g_7101A8ACC4 = 0x41434D50;
    g_7101A8ACC8 = 0x49434D50;
    g_7101A8ACCC = 0xFFFFFFFFFFFFFFFF;
    g_7101A8ACD4 = 0xFFFFFFFFFFFFFFFF;
    g_7101A8ACDC.f_C = 0;
    g_7101A8ACDC.f_0 = 0xF1735348;
    g_7101A8ACDC.f_4 = 0;
    g_7101A8ACF0.f_0 = 0x8E3F9FA5;
    g_7101A8ACF0.f_4 = 0;
    g_7101A8ACF0.f_C = 0;
    g_7101A8AD04.f_0 = 0x12D934F4;
    g_7101A8AD04.f_4 = 0;
    g_7101A8AD04.f_C = 0;
    g_7101A8AD18 = RegisterLocalType(0xCB53EE1D, (const void*)&F_71012F7FD0,
                                     (const void*)&F_71012F8070);  // hot
}
