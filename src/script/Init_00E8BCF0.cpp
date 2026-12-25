// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_710187AC14 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710187AC28 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710187AC3C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_710187ABC8;  // 0x710187ABC8
extern u64a4 g_710187AC0C;  // 0x710187AC0C
extern Obj_710187AC14 g_710187AC14;  // 0x710187AC14
extern Obj_710187AC28 g_710187AC28;  // 0x710187AC28
extern Obj_710187AC3C g_710187AC3C;  // 0x710187AC3C
extern Guid g_710187AC50;  // 0x710187AC50
extern u32 g_710187ABD0;  // 0x710187ABD0
extern u32 g_710187ABD4;  // 0x710187ABD4
extern u32 g_710187ABD8;  // 0x710187ABD8
extern u32 g_710187ABDC;  // 0x710187ABDC
extern u32 g_710187ABE0;  // 0x710187ABE0
extern u32 g_710187ABE4;  // 0x710187ABE4
extern u32 g_710187ABE8;  // 0x710187ABE8
extern u32 g_710187ABEC;  // 0x710187ABEC
extern u32 g_710187ABF0;  // 0x710187ABF0
extern u32 g_710187ABF4;  // 0x710187ABF4
extern u32 g_710187ABF8;  // 0x710187ABF8
extern u32 g_710187ABFC;  // 0x710187ABFC
extern u32 g_710187AC00;  // 0x710187AC00
extern u32 g_710187AC04;  // 0x710187AC04
extern u32 g_710187AC08;  // 0x710187AC08
extern u32 g_710187AC60;  // 0x710187AC60

void Init_00E8BCF0() {  // 0x7100E8BCF0
    g_710187ABD0 = 0;
    g_710187ABD4 = 0x54484B41;
    g_710187ABC8 = 0xFFFFFFFFFFFFFFFF;
    g_710187ABD8 = 0x434F4D50;
    g_710187ABDC = 0x54454D50;
    g_710187ABE0 = 0;
    g_710187ABE4 = 0x41435456;
    g_710187ABE8 = 0x49435456;
    g_710187ABEC = 0;
    g_710187ABF0 = 0x41435456;
    g_710187ABF4 = 0x49435456;
    g_710187ABF8 = 0x5844454C;
    g_710187ABFC = 0x4C414354;
    g_710187AC00 = 0x54414354;
    g_710187AC04 = 0x41434D50;
    g_710187AC08 = 0x49434D50;
    g_710187AC0C = 0xFFFFFFFFFFFFFFFF;
    g_710187AC14.f_C = 0;
    g_710187AC14.f_0 = 0xF1735348;
    g_710187AC14.f_4 = 0;
    g_710187AC28.f_C = 0;
    g_710187AC28.f_0 = 0x8E3F9FA5;
    g_710187AC28.f_4 = 0;
    g_710187AC3C.f_C = 0;
    g_710187AC3C.f_0 = 0x12D934F4;
    g_710187AC3C.f_4 = 0;
    g_710187AC50 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_710187AC60 = 0;
}
