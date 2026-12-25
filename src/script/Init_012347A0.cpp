// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"
#include "util/Opaque.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019F8450 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019F847C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019F8490 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019F84A4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_71019F8450 g_71019F8450;  // 0x71019F8450
extern u64a4 g_71019F8464;  // 0x71019F8464
extern u64a4 g_71019F8474;  // 0x71019F8474
extern Obj_71019F847C g_71019F847C;  // 0x71019F847C
extern Obj_71019F8490 g_71019F8490;  // 0x71019F8490
extern Obj_71019F84A4 g_71019F84A4;  // 0x71019F84A4
extern Guid g_71019FA0E0;  // 0x71019FA0E0
extern Guid g_71019FA130;  // 0x71019FA130
extern u32 g_71019F8414;  // 0x71019F8414
extern u32 g_71019F8418;  // 0x71019F8418
extern u32 g_71019F841C;  // 0x71019F841C
extern u32 g_71019F8420;  // 0x71019F8420
extern u32 g_71019F8424;  // 0x71019F8424
extern u32 g_71019F8428;  // 0x71019F8428
extern u32 g_71019F842C;  // 0x71019F842C
extern u32 g_71019F8430;  // 0x71019F8430
extern u32 g_71019F8434;  // 0x71019F8434
extern u32 g_71019F8438;  // 0x71019F8438
extern u32 g_71019F843C;  // 0x71019F843C
extern u32 g_71019F8440;  // 0x71019F8440
extern u32 g_71019F8444;  // 0x71019F8444
extern u32 g_71019F8448;  // 0x71019F8448
extern u32 g_71019F844C;  // 0x71019F844C
extern f32 g_71019F846C;  // 0x71019F846C
extern f32 g_71019F8470;  // 0x71019F8470
extern u32 g_71019F84B8;  // 0x71019F84B8
extern u32 g_71019FA0F0;  // 0x71019FA0F0
extern u32 g_71019FA0F4;  // 0x71019FA0F4
extern f32 g_71019FA0F8;  // 0x71019FA0F8
extern u32 g_71019FA0FC;  // 0x71019FA0FC
extern u32 g_71019FA100;  // 0x71019FA100
extern u32 g_71019FA104;  // 0x71019FA104
extern f32 g_71019FA108;  // 0x71019FA108
extern u32 g_71019FA10C;  // 0x71019FA10C
extern u32 g_71019FA110;  // 0x71019FA110
extern f32 g_71019FA114;  // 0x71019FA114
extern u32 g_71019FA118;  // 0x71019FA118
extern f32 g_71019FA11C;  // 0x71019FA11C
extern u32 g_71019FA120;  // 0x71019FA120
extern u32 g_71019FA124;  // 0x71019FA124
extern u32 g_71019FA128;  // 0x71019FA128

void Init_012347A0() {  // 0x71012347A0
    // The original keeps the length in a callee-saved register across all calls.
    size_t len = Opaque<size_t>(0x24);
    g_71019F8414 = 0;
    g_71019F8418 = 0x54484B41;
    g_71019F841C = 0x434F4D50;
    g_71019F8420 = 0x54454D50;
    g_71019F8424 = 0;
    g_71019F8428 = 0x41435456;
    g_71019F842C = 0x49435456;
    g_71019F8430 = 0;
    g_71019F8434 = 0x41435456;
    g_71019F8438 = 0x49435456;
    g_71019F843C = 0x5844454C;
    g_71019F8440 = 0x4C414354;
    g_71019F8444 = 0x54414354;
    g_71019F8448 = 0x41434D50;
    g_71019F844C = 0x49434D50;
    g_71019F8450.f_0 = 0x69D08E75;
    g_71019F8450.f_4 = 0;
    g_71019F8450.f_C = 0;
    g_71019F8464 = 0xFFFFFFFFFFFFFFFF;
    g_71019F846C = 0.1745329201221466f;
    g_71019F8470 = 0.0872664600610733f;
    g_71019F8474 = 0xFFFFFFFFFFFFFFFF;
    g_71019F847C.f_0 = 0xF1735348;
    g_71019F847C.f_4 = 0;
    g_71019F847C.f_C = 0;
    g_71019F8490.f_0 = 0x8E3F9FA5;
    g_71019F8490.f_4 = 0;
    g_71019F8490.f_C = 0;
    g_71019F84A4.f_0 = 0x12D934F4;
    g_71019F84A4.f_4 = 0;
    g_71019F84A4.f_C = 0;
    g_71019F84B8 = 0;
    g_71019FA0E0 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011", len);
    g_71019FA0F0 = 0x4EC2EBD7;
    g_71019FA0F4 = 0xF0C90159;
    g_71019FA0F8 = 1791.8369140625f;
    g_71019FA0FC = 0xEBE27864;
    g_71019FA100 = 0x5B64198A;
    g_71019FA104 = 0x8BE223EB;
    g_71019FA108 = 1.7452949805374374e-06f;
    g_71019FA10C = 0x2E2EAADD;
    g_71019FA110 = 0x2FA235AB;
    g_71019FA114 = -0.0014760619960725307f;
    g_71019FA118 = 0x1948137A;
    g_71019FA11C = 7.44179396861e-06f;
    g_71019FA120 = 0xF0422DC7;
    g_71019FA124 = 0x7F34F614;
    g_71019FA128 = 0x6687E983;
    g_71019FA130 = ParseGuid("593A62C5-0931-4C7B-9585-9399CD031957", len);
}
