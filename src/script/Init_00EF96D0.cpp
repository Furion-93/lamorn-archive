// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_710189B3CC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710189B3E0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710189B3F4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_710189B3C4;  // 0x710189B3C4
extern Obj_710189B3CC g_710189B3CC;  // 0x710189B3CC
extern Obj_710189B3E0 g_710189B3E0;  // 0x710189B3E0
extern Obj_710189B3F4 g_710189B3F4;  // 0x710189B3F4
extern u64a4 g_710189B408;  // 0x710189B408
extern Guid g_710189B410;  // 0x710189B410
extern u32 g_710189B388;  // 0x710189B388
extern u32 g_710189B38C;  // 0x710189B38C
extern u32 g_710189B390;  // 0x710189B390
extern u32 g_710189B394;  // 0x710189B394
extern u32 g_710189B398;  // 0x710189B398
extern u32 g_710189B39C;  // 0x710189B39C
extern u32 g_710189B3A0;  // 0x710189B3A0
extern u32 g_710189B3A4;  // 0x710189B3A4
extern u32 g_710189B3A8;  // 0x710189B3A8
extern u32 g_710189B3AC;  // 0x710189B3AC
extern u32 g_710189B3B0;  // 0x710189B3B0
extern u32 g_710189B3B4;  // 0x710189B3B4
extern u32 g_710189B3B8;  // 0x710189B3B8
extern u32 g_710189B3BC;  // 0x710189B3BC
extern u32 g_710189B3C0;  // 0x710189B3C0
extern u32 g_710189B420;  // 0x710189B420

void Init_00EF96D0() {  // 0x7100EF96D0
    g_710189B388 = 0;
    g_710189B38C = 0x54484B41;
    g_710189B390 = 0x434F4D50;
    g_710189B394 = 0x54454D50;
    g_710189B398 = 0;
    g_710189B39C = 0x41435456;
    g_710189B3A0 = 0x49435456;
    g_710189B3A4 = 0;
    g_710189B3A8 = 0x41435456;
    g_710189B3AC = 0x49435456;
    g_710189B3B0 = 0x5844454C;
    g_710189B3B4 = 0x4C414354;
    g_710189B3B8 = 0x54414354;
    g_710189B3BC = 0x41434D50;
    g_710189B3C0 = 0x49434D50;
    g_710189B3C4 = 0xFFFFFFFFFFFFFFFF;
    g_710189B3CC.f_0 = 0xF1735348;
    g_710189B3CC.f_4 = 0;
    g_710189B3CC.f_C = 0;
    g_710189B3E0.f_0 = 0x8E3F9FA5;
    g_710189B3E0.f_4 = 0;
    g_710189B3E0.f_C = 0;
    g_710189B3F4.f_0 = 0x12D934F4;
    g_710189B3F4.f_4 = 0;
    g_710189B3F4.f_C = 0;
    g_710189B408 = 0xFFFFFFFFFFFFFFFF;
    g_710189B410 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_710189B420 = 0;
}
