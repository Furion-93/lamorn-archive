// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A8EF70 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A8EF84 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A8EF98 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_7101A8EF68;  // 0x7101A8EF68
extern Obj_7101A8EF70 g_7101A8EF70;  // 0x7101A8EF70
extern Obj_7101A8EF84 g_7101A8EF84;  // 0x7101A8EF84
extern Obj_7101A8EF98 g_7101A8EF98;  // 0x7101A8EF98
extern u32 g_7101A8EF2C;  // 0x7101A8EF2C
extern u32 g_7101A8EF30;  // 0x7101A8EF30
extern u32 g_7101A8EF34;  // 0x7101A8EF34
extern u32 g_7101A8EF38;  // 0x7101A8EF38
extern u32 g_7101A8EF3C;  // 0x7101A8EF3C
extern u32 g_7101A8EF40;  // 0x7101A8EF40
extern u32 g_7101A8EF44;  // 0x7101A8EF44
extern u32 g_7101A8EF48;  // 0x7101A8EF48
extern u32 g_7101A8EF4C;  // 0x7101A8EF4C
extern u32 g_7101A8EF50;  // 0x7101A8EF50
extern u32 g_7101A8EF54;  // 0x7101A8EF54
extern u32 g_7101A8EF58;  // 0x7101A8EF58
extern u32 g_7101A8EF5C;  // 0x7101A8EF5C
extern u32 g_7101A8EF60;  // 0x7101A8EF60
extern u32 g_7101A8EF64;  // 0x7101A8EF64
extern bool g_7101A8EFAC;  // 0x7101A8EFAC
void F_7100A74740(void*) __asm__("Fn_7100A74740");
void F_7100A73E80(void*) __asm__("Fn_7100A73E80");

// 0x7101309740
void Init_01309740() {
    g_7101A8EF2C = 0;
    g_7101A8EF30 = 0x54484B41;
    g_7101A8EF34 = 0x434F4D50;
    g_7101A8EF38 = 0x54454D50;
    g_7101A8EF3C = 0;
    g_7101A8EF40 = 0x41435456;
    g_7101A8EF44 = 0x49435456;
    g_7101A8EF48 = 0;
    g_7101A8EF4C = 0x41435456;
    g_7101A8EF50 = 0x49435456;
    g_7101A8EF54 = 0x5844454C;
    g_7101A8EF58 = 0x4C414354;
    g_7101A8EF5C = 0x54414354;
    g_7101A8EF60 = 0x41434D50;
    g_7101A8EF64 = 0x49434D50;
    g_7101A8EF68 = 0xFFFFFFFFFFFFFFFF;
    g_7101A8EF70.f_0 = 0xF1735348;
    g_7101A8EF70.f_4 = 0;
    g_7101A8EF70.f_C = 0;
    g_7101A8EF84.f_0 = 0x8E3F9FA5;
    g_7101A8EF84.f_4 = 0;
    g_7101A8EF84.f_C = 0;
    g_7101A8EF98.f_0 = 0x12D934F4;
    g_7101A8EF98.f_4 = 0;
    g_7101A8EF98.f_C = 0;
    g_7101A8EFAC = RegisterLocalType(0x290DF89E, (const void*)&F_7100A74740,
                                     (const void*)&F_7100A73E80);  // hot
}
