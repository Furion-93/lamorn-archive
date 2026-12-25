// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71018E9380 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018E9394 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018E93A8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_71018E9370;  // 0x71018E9370
extern u64a4 g_71018E9378;  // 0x71018E9378
extern Obj_71018E9380 g_71018E9380;  // 0x71018E9380
extern Obj_71018E9394 g_71018E9394;  // 0x71018E9394
extern Obj_71018E93A8 g_71018E93A8;  // 0x71018E93A8
extern Guid g_71018E93C0;  // 0x71018E93C0
extern u32 g_71018E9334;  // 0x71018E9334
extern u32 g_71018E9338;  // 0x71018E9338
extern u32 g_71018E933C;  // 0x71018E933C
extern u32 g_71018E9340;  // 0x71018E9340
extern u32 g_71018E9344;  // 0x71018E9344
extern u32 g_71018E9348;  // 0x71018E9348
extern u32 g_71018E934C;  // 0x71018E934C
extern u32 g_71018E9350;  // 0x71018E9350
extern u32 g_71018E9354;  // 0x71018E9354
extern u32 g_71018E9358;  // 0x71018E9358
extern u32 g_71018E935C;  // 0x71018E935C
extern u32 g_71018E9360;  // 0x71018E9360
extern u32 g_71018E9364;  // 0x71018E9364
extern u32 g_71018E9368;  // 0x71018E9368
extern u32 g_71018E936C;  // 0x71018E936C
extern u32 g_71018E93D0;  // 0x71018E93D0
extern f32 g_71018EAFF4;  // 0x71018EAFF4

void Init_00F572F0() {  // 0x7100F572F0
    g_71018E9334 = 0;
    g_71018E9338 = 0x54484B41;
    g_71018E933C = 0x434F4D50;
    g_71018E9340 = 0x54454D50;
    g_71018E9344 = 0;
    g_71018E9348 = 0x41435456;
    g_71018E934C = 0x49435456;
    g_71018E9350 = 0;
    g_71018E9354 = 0x41435456;
    g_71018E9358 = 0x49435456;
    g_71018E935C = 0x5844454C;
    g_71018E9360 = 0x4C414354;
    g_71018E9364 = 0x54414354;
    g_71018E9368 = 0x41434D50;
    g_71018E936C = 0x49434D50;
    g_71018E9370 = 0xFFFFFFFFFFFFFFFF;
    g_71018E9378 = 0xFFFFFFFFFFFFFFFF;
    g_71018E9380.f_C = 0;
    g_71018E9380.f_0 = 0xF1735348;
    g_71018E9380.f_4 = 0;
    g_71018E9394.f_C = 0;
    g_71018E9394.f_0 = 0x8E3F9FA5;
    g_71018E9394.f_4 = 0;
    g_71018E93A8.f_C = 0;
    g_71018E93A8.f_0 = 0x12D934F4;
    g_71018E93A8.f_4 = 0;
    g_71018E93C0 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_71018E93D0 = 0;
    g_71018EAFF4 = -64481.2890625f;
}
