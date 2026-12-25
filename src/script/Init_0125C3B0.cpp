// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A20028 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A2003C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A20050 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_7101A20018;  // 0x7101A20018
extern u64a4 g_7101A20020;  // 0x7101A20020
extern Obj_7101A20028 g_7101A20028;  // 0x7101A20028
extern Obj_7101A2003C g_7101A2003C;  // 0x7101A2003C
extern Obj_7101A20050 g_7101A20050;  // 0x7101A20050
extern Guid g_7101A20068;  // 0x7101A20068
extern u32 g_7101A1FFDC;  // 0x7101A1FFDC
extern u32 g_7101A1FFE0;  // 0x7101A1FFE0
extern u32 g_7101A1FFE4;  // 0x7101A1FFE4
extern u32 g_7101A1FFE8;  // 0x7101A1FFE8
extern u32 g_7101A1FFEC;  // 0x7101A1FFEC
extern u32 g_7101A1FFF0;  // 0x7101A1FFF0
extern u32 g_7101A1FFF4;  // 0x7101A1FFF4
extern u32 g_7101A1FFF8;  // 0x7101A1FFF8
extern u32 g_7101A1FFFC;  // 0x7101A1FFFC
extern u32 g_7101A20000;  // 0x7101A20000
extern u32 g_7101A20004;  // 0x7101A20004
extern u32 g_7101A20008;  // 0x7101A20008
extern u32 g_7101A2000C;  // 0x7101A2000C
extern u32 g_7101A20010;  // 0x7101A20010
extern u32 g_7101A20014;  // 0x7101A20014
extern u32 g_7101A20078;  // 0x7101A20078
extern u32 g_7101A21C9C;  // 0x7101A21C9C
extern u32 g_7101A21CA0;  // 0x7101A21CA0

void Init_0125C3B0() {  // 0x710125C3B0
    g_7101A1FFDC = 0;
    g_7101A1FFE0 = 0x54484B41;
    g_7101A1FFE4 = 0x434F4D50;
    g_7101A1FFE8 = 0x54454D50;
    g_7101A1FFEC = 0;
    g_7101A1FFF0 = 0x41435456;
    g_7101A1FFF4 = 0x49435456;
    g_7101A1FFF8 = 0;
    g_7101A1FFFC = 0x41435456;
    g_7101A20000 = 0x49435456;
    g_7101A20004 = 0x5844454C;
    g_7101A20008 = 0x4C414354;
    g_7101A2000C = 0x54414354;
    g_7101A20010 = 0x41434D50;
    g_7101A20014 = 0x49434D50;
    g_7101A20018 = 0xFFFFFFFFFFFFFFFF;
    g_7101A20020 = 0xFFFFFFFFFFFFFFFF;
    g_7101A20028.f_C = 0;
    g_7101A20028.f_0 = 0xF1735348;
    g_7101A20028.f_4 = 0;
    g_7101A2003C.f_C = 0;
    g_7101A2003C.f_0 = 0x8E3F9FA5;
    g_7101A2003C.f_4 = 0;
    g_7101A20050.f_C = 0;
    g_7101A20050.f_0 = 0x12D934F4;
    g_7101A20050.f_4 = 0;
    g_7101A20068 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_7101A20078 = 0;
    g_7101A21C9C = 0x7B801F31;
    g_7101A21CA0 = 0x91CA279B;
}
