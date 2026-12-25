// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101ABD360 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101ABD374 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101ABD388 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_7101ABD358;  // 0x7101ABD358
extern Obj_7101ABD360 g_7101ABD360;  // 0x7101ABD360
extern Obj_7101ABD374 g_7101ABD374;  // 0x7101ABD374
extern Obj_7101ABD388 g_7101ABD388;  // 0x7101ABD388
extern Guid g_7101ABD3A0;  // 0x7101ABD3A0
extern u32 g_7101ABD31C;  // 0x7101ABD31C
extern u32 g_7101ABD320;  // 0x7101ABD320
extern u32 g_7101ABD324;  // 0x7101ABD324
extern u32 g_7101ABD328;  // 0x7101ABD328
extern u32 g_7101ABD32C;  // 0x7101ABD32C
extern u32 g_7101ABD330;  // 0x7101ABD330
extern u32 g_7101ABD334;  // 0x7101ABD334
extern u32 g_7101ABD338;  // 0x7101ABD338
extern u32 g_7101ABD33C;  // 0x7101ABD33C
extern u32 g_7101ABD340;  // 0x7101ABD340
extern u32 g_7101ABD344;  // 0x7101ABD344
extern u32 g_7101ABD348;  // 0x7101ABD348
extern u32 g_7101ABD34C;  // 0x7101ABD34C
extern u32 g_7101ABD350;  // 0x7101ABD350
extern u32 g_7101ABD354;  // 0x7101ABD354
extern u32 g_7101ABD3B0;  // 0x7101ABD3B0

void Init_0135A900() {  // 0x710135A900
    g_7101ABD31C = 0;
    g_7101ABD320 = 0x54484B41;
    g_7101ABD324 = 0x434F4D50;
    g_7101ABD328 = 0x54454D50;
    g_7101ABD32C = 0;
    g_7101ABD330 = 0x41435456;
    g_7101ABD334 = 0x49435456;
    g_7101ABD338 = 0;
    g_7101ABD33C = 0x41435456;
    g_7101ABD340 = 0x49435456;
    g_7101ABD344 = 0x5844454C;
    g_7101ABD348 = 0x4C414354;
    g_7101ABD34C = 0x54414354;
    g_7101ABD350 = 0x41434D50;
    g_7101ABD354 = 0x49434D50;
    g_7101ABD358 = 0xFFFFFFFFFFFFFFFF;
    g_7101ABD360.f_0 = 0xF1735348;
    g_7101ABD360.f_4 = 0;
    g_7101ABD360.f_C = 0;
    g_7101ABD374.f_0 = 0x8E3F9FA5;
    g_7101ABD374.f_4 = 0;
    g_7101ABD374.f_C = 0;
    g_7101ABD388.f_0 = 0x12D934F4;
    g_7101ABD388.f_4 = 0;
    g_7101ABD388.f_C = 0;
    g_7101ABD3A0 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011", 0x24);
    g_7101ABD3B0 = 0;
}
