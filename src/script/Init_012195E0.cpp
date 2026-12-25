// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019ED534 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019ED548 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019ED55C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019EF19C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_71019ED534 g_71019ED534;  // 0x71019ED534
extern Obj_71019ED548 g_71019ED548;  // 0x71019ED548
extern Obj_71019ED55C g_71019ED55C;  // 0x71019ED55C
extern u64a4 g_71019ED570;  // 0x71019ED570
extern Obj_71019EF19C g_71019EF19C;  // 0x71019EF19C
extern Guid g_71019EF1B0;  // 0x71019EF1B0
extern u32 g_71019ED4F8;  // 0x71019ED4F8
extern u32 g_71019ED4FC;  // 0x71019ED4FC
extern u32 g_71019ED500;  // 0x71019ED500
extern u32 g_71019ED504;  // 0x71019ED504
extern u32 g_71019ED508;  // 0x71019ED508
extern u32 g_71019ED50C;  // 0x71019ED50C
extern u32 g_71019ED510;  // 0x71019ED510
extern u32 g_71019ED514;  // 0x71019ED514
extern u32 g_71019ED518;  // 0x71019ED518
extern u32 g_71019ED51C;  // 0x71019ED51C
extern u32 g_71019ED520;  // 0x71019ED520
extern u32 g_71019ED524;  // 0x71019ED524
extern u32 g_71019ED528;  // 0x71019ED528
extern u32 g_71019ED52C;  // 0x71019ED52C
extern u32 g_71019ED530;  // 0x71019ED530
extern u32 g_71019ED578;  // 0x71019ED578
extern f32 g_71019EF1C0;  // 0x71019EF1C0
extern u32 g_71019EF1C4;  // 0x71019EF1C4
extern u32 g_71019EF1C8;  // 0x71019EF1C8
extern u32 g_71019EF1CC;  // 0x71019EF1CC
extern u32 g_71019EF1D0;  // 0x71019EF1D0

void Init_012195E0() {  // 0x71012195E0
    g_71019ED4F8 = 0;
    g_71019ED4FC = 0x54484B41;
    g_71019ED500 = 0x434F4D50;
    g_71019ED504 = 0x54454D50;
    g_71019ED508 = 0;
    g_71019ED50C = 0x41435456;
    g_71019ED510 = 0x49435456;
    g_71019ED514 = 0;
    g_71019ED518 = 0x41435456;
    g_71019ED51C = 0x49435456;
    g_71019ED520 = 0x5844454C;
    g_71019ED524 = 0x4C414354;
    g_71019ED528 = 0x54414354;
    g_71019ED52C = 0x41434D50;
    g_71019ED530 = 0x49434D50;
    g_71019ED534.f_0 = 0xF1735348;
    g_71019ED534.f_4 = 0;
    g_71019ED534.f_C = 0;
    g_71019ED548.f_0 = 0x8E3F9FA5;
    g_71019ED548.f_4 = 0;
    g_71019ED548.f_C = 0;
    g_71019ED55C.f_0 = 0x12D934F4;
    g_71019ED55C.f_4 = 0;
    g_71019ED55C.f_C = 0;
    g_71019ED570 = 0xFFFFFFFFFFFFFFFF;
    g_71019ED578 = 0;
    g_71019EF19C.f_0 = 0x69D08E75;
    g_71019EF19C.f_4 = 0;
    g_71019EF19C.f_C = 0;
    g_71019EF1B0 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011", 0x24);
    g_71019EF1C0 = 6.469152822319302e-07f;
    g_71019EF1C4 = 0x9922E3B;
    g_71019EF1C8 = 0x78B6B26B;
    g_71019EF1CC = 0x29C0416B;
    g_71019EF1D0 = 0x1038F88E;
}
