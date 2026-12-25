// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101902AE8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101902AFC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101902B10 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101902B24 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_7101902AD8;  // 0x7101902AD8
extern u64a4 g_7101902AE0;  // 0x7101902AE0
extern Obj_7101902AE8 g_7101902AE8;  // 0x7101902AE8
extern Obj_7101902AFC g_7101902AFC;  // 0x7101902AFC
extern Obj_7101902B10 g_7101902B10;  // 0x7101902B10
extern Obj_7101902B24 g_7101902B24;  // 0x7101902B24
extern Guid g_7101902B38;  // 0x7101902B38
extern u32 g_7101902A9C;  // 0x7101902A9C
extern u32 g_7101902AA0;  // 0x7101902AA0
extern u32 g_7101902AA4;  // 0x7101902AA4
extern u32 g_7101902AA8;  // 0x7101902AA8
extern u32 g_7101902AAC;  // 0x7101902AAC
extern u32 g_7101902AB0;  // 0x7101902AB0
extern u32 g_7101902AB4;  // 0x7101902AB4
extern u32 g_7101902AB8;  // 0x7101902AB8
extern u32 g_7101902ABC;  // 0x7101902ABC
extern u32 g_7101902AC0;  // 0x7101902AC0
extern u32 g_7101902AC4;  // 0x7101902AC4
extern u32 g_7101902AC8;  // 0x7101902AC8
extern u32 g_7101902ACC;  // 0x7101902ACC
extern u32 g_7101902AD0;  // 0x7101902AD0
extern u32 g_7101902AD4;  // 0x7101902AD4
extern u32 g_7101902B48;  // 0x7101902B48
extern u32 g_710190476C;  // 0x710190476C
extern f32 g_7101904770;  // 0x7101904770
extern u32 g_7101904774;  // 0x7101904774
extern f32 g_7101904778;  // 0x7101904778
extern u32 g_710190477C;  // 0x710190477C

void Init_00F8BE60() {  // 0x7100F8BE60
    g_7101902A9C = 0;
    g_7101902AA0 = 0x54484B41;
    g_7101902AA4 = 0x434F4D50;
    g_7101902AA8 = 0x54454D50;
    g_7101902AAC = 0;
    g_7101902AB0 = 0x41435456;
    g_7101902AB4 = 0x49435456;
    g_7101902AB8 = 0;
    g_7101902ABC = 0x41435456;
    g_7101902AC0 = 0x49435456;
    g_7101902AC4 = 0x5844454C;
    g_7101902AC8 = 0x4C414354;
    g_7101902ACC = 0x54414354;
    g_7101902AD0 = 0x41434D50;
    g_7101902AD4 = 0x49434D50;
    g_7101902AD8 = 0xFFFFFFFFFFFFFFFF;
    g_7101902AE0 = 0xFFFFFFFFFFFFFFFF;
    g_7101902AE8.f_C = 0;
    g_7101902AE8.f_0 = 0xF1735348;
    g_7101902AE8.f_4 = 0;
    g_7101902AFC.f_0 = 0x8E3F9FA5;
    g_7101902AFC.f_4 = 0;
    g_7101902AFC.f_C = 0;
    g_7101902B10.f_0 = 0x12D934F4;
    g_7101902B10.f_4 = 0;
    g_7101902B10.f_C = 0;
    g_7101902B24.f_0 = 0x69D08E75;
    g_7101902B24.f_4 = 0;
    g_7101902B24.f_C = 0;
    g_7101902B38 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_7101902B48 = 0;
    g_710190476C = 0xEFDE300D;
    g_7101904770 = 0.00124627654440701f;
    g_7101904774 = 0xF85F703D;
    g_7101904778 = 9.662917221930911e-08f;
    g_710190477C = 0x1072FB2B;
}
