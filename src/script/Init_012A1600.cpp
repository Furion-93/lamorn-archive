// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A63D4C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A63D60 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A63D74 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A63D88 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_7101A62110;  // 0x7101A62110
extern Guid g_7101A62118;  // 0x7101A62118
extern Obj_7101A63D4C g_7101A63D4C;  // 0x7101A63D4C
extern Obj_7101A63D60 g_7101A63D60;  // 0x7101A63D60
extern Obj_7101A63D74 g_7101A63D74;  // 0x7101A63D74
extern Obj_7101A63D88 g_7101A63D88;  // 0x7101A63D88
extern u32 g_7101A620D4;  // 0x7101A620D4
extern u32 g_7101A620D8;  // 0x7101A620D8
extern u32 g_7101A620DC;  // 0x7101A620DC
extern u32 g_7101A620E0;  // 0x7101A620E0
extern u32 g_7101A620E4;  // 0x7101A620E4
extern u32 g_7101A620E8;  // 0x7101A620E8
extern u32 g_7101A620EC;  // 0x7101A620EC
extern u32 g_7101A620F0;  // 0x7101A620F0
extern u32 g_7101A620F4;  // 0x7101A620F4
extern u32 g_7101A620F8;  // 0x7101A620F8
extern u32 g_7101A620FC;  // 0x7101A620FC
extern u32 g_7101A62100;  // 0x7101A62100
extern u32 g_7101A62104;  // 0x7101A62104
extern u32 g_7101A62108;  // 0x7101A62108
extern u32 g_7101A6210C;  // 0x7101A6210C
extern u32 g_7101A62128;  // 0x7101A62128
extern f32 g_7101A63D9C;  // 0x7101A63D9C
extern u32 g_7101A63DA0;  // 0x7101A63DA0
extern u32 g_7101A63DA4;  // 0x7101A63DA4
extern u32 g_7101A63DA8;  // 0x7101A63DA8
extern u32 g_7101A63DAC;  // 0x7101A63DAC
extern u32 g_7101A63DB0;  // 0x7101A63DB0

void Init_012A1600() {  // 0x71012A1600
    g_7101A620D4 = 0;
    g_7101A620D8 = 0x54484B41;
    g_7101A620DC = 0x434F4D50;
    g_7101A620E0 = 0x54454D50;
    g_7101A620E4 = 0;
    g_7101A620E8 = 0x41435456;
    g_7101A620EC = 0x49435456;
    g_7101A620F0 = 0;
    g_7101A620F4 = 0x41435456;
    g_7101A620F8 = 0x49435456;
    g_7101A620FC = 0x5844454C;
    g_7101A62100 = 0x4C414354;
    g_7101A62104 = 0x54414354;
    g_7101A62108 = 0x41434D50;
    g_7101A6210C = 0x49434D50;
    g_7101A62110 = 0xFFFFFFFFFFFFFFFF;
    g_7101A62118 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011", 0x24);
    g_7101A62128 = 0;
    g_7101A63D4C.f_0 = 0xF1735348;
    g_7101A63D4C.f_4 = 0;
    g_7101A63D4C.f_C = 0;
    g_7101A63D60.f_0 = 0x8E3F9FA5;
    g_7101A63D60.f_4 = 0;
    g_7101A63D60.f_C = 0;
    g_7101A63D74.f_0 = 0x12D934F4;
    g_7101A63D74.f_4 = 0;
    g_7101A63D74.f_C = 0;
    g_7101A63D88.f_0 = 0x69D08E75;
    g_7101A63D88.f_4 = 0;
    g_7101A63D88.f_C = 0;
    g_7101A63D9C = 582.525390625f;
    g_7101A63DA0 = 0x6689A3A3;
    g_7101A63DA4 = 0x79A29EB5;
    g_7101A63DA8 = 0x73985690;
    g_7101A63DAC = 0x6A62889E;
    g_7101A63DB0 = 0x87CDDB3A;
}
