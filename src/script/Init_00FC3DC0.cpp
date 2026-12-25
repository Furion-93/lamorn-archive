// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_710193F484 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710193F498 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710193F4AC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_710193F47C;  // 0x710193F47C
extern Obj_710193F484 g_710193F484;  // 0x710193F484
extern Obj_710193F498 g_710193F498;  // 0x710193F498
extern Obj_710193F4AC g_710193F4AC;  // 0x710193F4AC
extern u64a4 g_710193F4C0;  // 0x710193F4C0
extern Guid g_710193F4C8;  // 0x710193F4C8
extern u32 g_710193F438;  // 0x710193F438
extern u32 g_710193F43C;  // 0x710193F43C
extern u32 g_710193F440;  // 0x710193F440
extern u32 g_710193F444;  // 0x710193F444
extern u32 g_710193F448;  // 0x710193F448
extern u32 g_710193F44C;  // 0x710193F44C
extern u32 g_710193F450;  // 0x710193F450
extern u32 g_710193F454;  // 0x710193F454
extern u32 g_710193F458;  // 0x710193F458
extern u32 g_710193F45C;  // 0x710193F45C
extern u32 g_710193F460;  // 0x710193F460
extern u32 g_710193F464;  // 0x710193F464
extern u32 g_710193F468;  // 0x710193F468
extern u32 g_710193F46C;  // 0x710193F46C
extern u32 g_710193F470;  // 0x710193F470
extern f32 g_710193F474;  // 0x710193F474
extern f32 g_710193F478;  // 0x710193F478
extern u32 g_710193F4D8;  // 0x710193F4D8
extern u32 g_71019410FC;  // 0x71019410FC
extern u32 g_7101941100;  // 0x7101941100
extern f32 g_7101941104;  // 0x7101941104
extern u32 g_7101941108;  // 0x7101941108
extern u32 g_710194110C;  // 0x710194110C

void Init_00FC3DC0() {  // 0x7100FC3DC0
    g_710193F438 = 0;
    g_710193F43C = 0x54484B41;
    g_710193F440 = 0x434F4D50;
    g_710193F444 = 0x54454D50;
    g_710193F448 = 0;
    g_710193F44C = 0x41435456;
    g_710193F450 = 0x49435456;
    g_710193F454 = 0;
    g_710193F458 = 0x41435456;
    g_710193F45C = 0x49435456;
    g_710193F460 = 0x5844454C;
    g_710193F464 = 0x4C414354;
    g_710193F468 = 0x54414354;
    g_710193F46C = 0x41434D50;
    g_710193F470 = 0x49434D50;
    g_710193F474 = 0.1745329201221466f;
    g_710193F478 = 0.0872664600610733f;
    g_710193F47C = 0xFFFFFFFFFFFFFFFF;
    g_710193F484.f_0 = 0xF1735348;
    g_710193F484.f_4 = 0;
    g_710193F484.f_C = 0;
    g_710193F498.f_0 = 0x8E3F9FA5;
    g_710193F498.f_4 = 0;
    g_710193F498.f_C = 0;
    g_710193F4AC.f_0 = 0x12D934F4;
    g_710193F4AC.f_4 = 0;
    g_710193F4AC.f_C = 0;
    g_710193F4C0 = 0xFFFFFFFFFFFFFFFF;
    g_710193F4C8 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_710193F4D8 = 0;
    g_71019410FC = 0x7F739824;
    g_7101941100 = 0x6049D7CC;
    g_7101941104 = -2.497628486253234e-07f;
    g_7101941108 = 0x2F5974D8;
    g_710194110C = 0x15812187;
}
