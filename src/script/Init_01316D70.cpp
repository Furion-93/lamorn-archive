// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A98560 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A98574 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A98588 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_7101A98544;  // 0x7101A98544
extern Guid g_7101A98550;  // 0x7101A98550
extern Obj_7101A98560 g_7101A98560;  // 0x7101A98560
extern Obj_7101A98574 g_7101A98574;  // 0x7101A98574
extern Obj_7101A98588 g_7101A98588;  // 0x7101A98588
extern u32 g_7101A98508;  // 0x7101A98508
extern u32 g_7101A9850C;  // 0x7101A9850C
extern u32 g_7101A98510;  // 0x7101A98510
extern u32 g_7101A98514;  // 0x7101A98514
extern u32 g_7101A98518;  // 0x7101A98518
extern u32 g_7101A9851C;  // 0x7101A9851C
extern u32 g_7101A98520;  // 0x7101A98520
extern u32 g_7101A98524;  // 0x7101A98524
extern u32 g_7101A98528;  // 0x7101A98528
extern u32 g_7101A9852C;  // 0x7101A9852C
extern u32 g_7101A98530;  // 0x7101A98530
extern u32 g_7101A98534;  // 0x7101A98534
extern u32 g_7101A98538;  // 0x7101A98538
extern u32 g_7101A9853C;  // 0x7101A9853C
extern u32 g_7101A98540;  // 0x7101A98540
extern u32 g_7101A9859C;  // 0x7101A9859C
extern f32 g_7101A985A0;  // 0x7101A985A0
extern f32 g_7101A985A4;  // 0x7101A985A4

void Init_01316D70() {  // 0x7101316D70
    g_7101A98508 = 0;
    g_7101A9850C = 0x54484B41;
    g_7101A98510 = 0x434F4D50;
    g_7101A98514 = 0x54454D50;
    g_7101A98518 = 0;
    g_7101A9851C = 0x41435456;
    g_7101A98520 = 0x49435456;
    g_7101A98524 = 0;
    g_7101A98528 = 0x41435456;
    g_7101A9852C = 0x49435456;
    g_7101A98530 = 0x5844454C;
    g_7101A98534 = 0x4C414354;
    g_7101A98538 = 0x54414354;
    g_7101A9853C = 0x41434D50;
    g_7101A98540 = 0x49434D50;
    g_7101A98544 = 0xFFFFFFFFFFFFFFFF;
    g_7101A98550 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_7101A98560.f_0 = 0xF1735348;
    g_7101A98560.f_4 = 0;
    g_7101A98560.f_C = 0;
    g_7101A98574.f_0 = 0x8E3F9FA5;
    g_7101A98574.f_4 = 0;
    g_7101A98574.f_C = 0;
    g_7101A98588.f_0 = 0x12D934F4;
    g_7101A98588.f_4 = 0;
    g_7101A98588.f_C = 0;
    g_7101A9859C = 0xFF0BF75A;
    g_7101A985A0 = 0.04548325762152672f;
    g_7101A985A4 = -1.7357417902985617e-07f;
}
