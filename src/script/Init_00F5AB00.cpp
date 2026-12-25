// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71018EB054 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018EB068 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018EB07C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018ECCC4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_71018EB044;  // 0x71018EB044
extern u64a4 g_71018EB04C;  // 0x71018EB04C
extern Obj_71018EB054 g_71018EB054;  // 0x71018EB054
extern Obj_71018EB068 g_71018EB068;  // 0x71018EB068
extern Obj_71018EB07C g_71018EB07C;  // 0x71018EB07C
extern Guid g_71018EB090;  // 0x71018EB090
extern Obj_71018ECCC4 g_71018ECCC4;  // 0x71018ECCC4
extern u32 g_71018EB008;  // 0x71018EB008
extern u32 g_71018EB00C;  // 0x71018EB00C
extern u32 g_71018EB010;  // 0x71018EB010
extern u32 g_71018EB014;  // 0x71018EB014
extern u32 g_71018EB018;  // 0x71018EB018
extern u32 g_71018EB01C;  // 0x71018EB01C
extern u32 g_71018EB020;  // 0x71018EB020
extern u32 g_71018EB024;  // 0x71018EB024
extern u32 g_71018EB028;  // 0x71018EB028
extern u32 g_71018EB02C;  // 0x71018EB02C
extern u32 g_71018EB030;  // 0x71018EB030
extern u32 g_71018EB034;  // 0x71018EB034
extern u32 g_71018EB038;  // 0x71018EB038
extern u32 g_71018EB03C;  // 0x71018EB03C
extern u32 g_71018EB040;  // 0x71018EB040
extern u32 g_71018EB0A0;  // 0x71018EB0A0
extern u32 g_71018ECCD8;  // 0x71018ECCD8

void Init_00F5AB00() {  // 0x7100F5AB00
    g_71018EB008 = 0;
    g_71018EB00C = 0x54484B41;
    g_71018EB010 = 0x434F4D50;
    g_71018EB014 = 0x54454D50;
    g_71018EB018 = 0;
    g_71018EB01C = 0x41435456;
    g_71018EB020 = 0x49435456;
    g_71018EB024 = 0;
    g_71018EB028 = 0x41435456;
    g_71018EB02C = 0x49435456;
    g_71018EB030 = 0x5844454C;
    g_71018EB034 = 0x4C414354;
    g_71018EB038 = 0x54414354;
    g_71018EB03C = 0x41434D50;
    g_71018EB040 = 0x49434D50;
    g_71018EB044 = 0xFFFFFFFFFFFFFFFF;
    g_71018EB04C = 0xFFFFFFFFFFFFFFFF;
    g_71018EB054.f_C = 0;
    g_71018EB054.f_0 = 0xF1735348;
    g_71018EB054.f_4 = 0;
    g_71018EB068.f_0 = 0x8E3F9FA5;
    g_71018EB068.f_4 = 0;
    g_71018EB068.f_C = 0;
    g_71018EB07C.f_0 = 0x12D934F4;
    g_71018EB07C.f_4 = 0;
    g_71018EB07C.f_C = 0;
    g_71018EB090 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_71018EB0A0 = 0;
    g_71018ECCC4.f_0 = 0x69D08E75;
    g_71018ECCC4.f_4 = 0;
    g_71018ECCC4.f_C = 0;
    g_71018ECCD8 = 0x71459801;
}
