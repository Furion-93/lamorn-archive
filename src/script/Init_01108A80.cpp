// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_710198EE14 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198EE28 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198EE3C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198EE58 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_710198EE14 g_710198EE14;  // 0x710198EE14
extern Obj_710198EE28 g_710198EE28;  // 0x710198EE28
extern Obj_710198EE3C g_710198EE3C;  // 0x710198EE3C
extern u64a4 g_710198EE50;  // 0x710198EE50
extern Obj_710198EE58 g_710198EE58;  // 0x710198EE58
extern u32 g_710198EDD8;  // 0x710198EDD8
extern u32 g_710198EDDC;  // 0x710198EDDC
extern u32 g_710198EDE0;  // 0x710198EDE0
extern u32 g_710198EDE4;  // 0x710198EDE4
extern u32 g_710198EDE8;  // 0x710198EDE8
extern u32 g_710198EDEC;  // 0x710198EDEC
extern u32 g_710198EDF0;  // 0x710198EDF0
extern u32 g_710198EDF4;  // 0x710198EDF4
extern u32 g_710198EDF8;  // 0x710198EDF8
extern u32 g_710198EDFC;  // 0x710198EDFC
extern u32 g_710198EE00;  // 0x710198EE00
extern u32 g_710198EE04;  // 0x710198EE04
extern u32 g_710198EE08;  // 0x710198EE08
extern u32 g_710198EE0C;  // 0x710198EE0C
extern u32 g_710198EE10;  // 0x710198EE10
extern bool g_710198EE6C;  // 0x710198EE6C
void F_710061FB60(void*) __asm__("Fn_710061FB60");
void F_710058D250(void*) __asm__("Fn_710058D250");

// 0x7101108A80
void Init_01108A80() {
    g_710198EDD8 = 0;
    g_710198EDDC = 0x54484B41;
    g_710198EDE0 = 0x434F4D50;
    g_710198EDE4 = 0x54454D50;
    g_710198EDE8 = 0;
    g_710198EDEC = 0x41435456;
    g_710198EDF0 = 0x49435456;
    g_710198EDF4 = 0;
    g_710198EDF8 = 0x41435456;
    g_710198EDFC = 0x49435456;
    g_710198EE00 = 0x5844454C;
    g_710198EE04 = 0x4C414354;
    g_710198EE08 = 0x54414354;
    g_710198EE0C = 0x41434D50;
    g_710198EE10 = 0x49434D50;
    g_710198EE14.f_0 = 0xF1735348;
    g_710198EE14.f_4 = 0;
    g_710198EE14.f_C = 0;
    g_710198EE28.f_0 = 0x8E3F9FA5;
    g_710198EE28.f_4 = 0;
    g_710198EE28.f_C = 0;
    g_710198EE3C.f_0 = 0x12D934F4;
    g_710198EE3C.f_4 = 0;
    g_710198EE3C.f_C = 0;
    g_710198EE50 = 0xFFFFFFFFFFFFFFFF;
    g_710198EE58.f_0 = 0x69D08E75;
    g_710198EE58.f_4 = 0;
    g_710198EE58.f_C = 0;
    g_710198EE6C = RegisterType(0x4390E231, (const void*)&F_710061FB60,
                                (const void*)&F_710058D250);  // hot
}
