// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A8ADA8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A8ADBC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A8ADD0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_7101A8AD98;  // 0x7101A8AD98
extern u64a4 g_7101A8ADA0;  // 0x7101A8ADA0
extern Obj_7101A8ADA8 g_7101A8ADA8;  // 0x7101A8ADA8
extern Obj_7101A8ADBC g_7101A8ADBC;  // 0x7101A8ADBC
extern Obj_7101A8ADD0 g_7101A8ADD0;  // 0x7101A8ADD0
extern u32 g_7101A8AD5C;  // 0x7101A8AD5C
extern u32 g_7101A8AD60;  // 0x7101A8AD60
extern u32 g_7101A8AD64;  // 0x7101A8AD64
extern u32 g_7101A8AD68;  // 0x7101A8AD68
extern u32 g_7101A8AD6C;  // 0x7101A8AD6C
extern u32 g_7101A8AD70;  // 0x7101A8AD70
extern u32 g_7101A8AD74;  // 0x7101A8AD74
extern u32 g_7101A8AD78;  // 0x7101A8AD78
extern u32 g_7101A8AD7C;  // 0x7101A8AD7C
extern u32 g_7101A8AD80;  // 0x7101A8AD80
extern u32 g_7101A8AD84;  // 0x7101A8AD84
extern u32 g_7101A8AD88;  // 0x7101A8AD88
extern u32 g_7101A8AD8C;  // 0x7101A8AD8C
extern u32 g_7101A8AD90;  // 0x7101A8AD90
extern u32 g_7101A8AD94;  // 0x7101A8AD94
extern bool g_7101A8ADE4;  // 0x7101A8ADE4
void F_7100AC33A0(void*) __asm__("Fn_7100AC33A0");
void F_7100AECD90(void*) __asm__("Fn_7100AECD90");

// 0x71012FDC50
void Init_012FDC50() {
    g_7101A8AD5C = 0;
    g_7101A8AD60 = 0x54484B41;
    g_7101A8AD64 = 0x434F4D50;
    g_7101A8AD68 = 0x54454D50;
    g_7101A8AD6C = 0;
    g_7101A8AD70 = 0x41435456;
    g_7101A8AD74 = 0x49435456;
    g_7101A8AD78 = 0;
    g_7101A8AD7C = 0x41435456;
    g_7101A8AD80 = 0x49435456;
    g_7101A8AD84 = 0x5844454C;
    g_7101A8AD88 = 0x4C414354;
    g_7101A8AD8C = 0x54414354;
    g_7101A8AD90 = 0x41434D50;
    g_7101A8AD94 = 0x49434D50;
    g_7101A8AD98 = 0xFFFFFFFFFFFFFFFF;
    g_7101A8ADA0 = 0xFFFFFFFFFFFFFFFF;
    g_7101A8ADA8.f_C = 0;
    g_7101A8ADA8.f_0 = 0xF1735348;
    g_7101A8ADA8.f_4 = 0;
    g_7101A8ADBC.f_0 = 0x8E3F9FA5;
    g_7101A8ADBC.f_4 = 0;
    g_7101A8ADBC.f_C = 0;
    g_7101A8ADD0.f_0 = 0x12D934F4;
    g_7101A8ADD0.f_4 = 0;
    g_7101A8ADD0.f_C = 0;
    g_7101A8ADE4 = RegisterLocalType(0x93C76BAC, (const void*)&F_7100AC33A0,
                                     (const void*)&F_7100AECD90);  // hot
}
