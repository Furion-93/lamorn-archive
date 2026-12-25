// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A98358 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A9836C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A98380 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Guid g_7101A98348;  // 0x7101A98348
extern Obj_7101A98358 g_7101A98358;  // 0x7101A98358
extern Obj_7101A9836C g_7101A9836C;  // 0x7101A9836C
extern Obj_7101A98380 g_7101A98380;  // 0x7101A98380
extern u64a4 g_7101A98394;  // 0x7101A98394
extern u32 g_7101A9830C;  // 0x7101A9830C
extern u32 g_7101A98310;  // 0x7101A98310
extern u32 g_7101A98314;  // 0x7101A98314
extern u32 g_7101A98318;  // 0x7101A98318
extern u32 g_7101A9831C;  // 0x7101A9831C
extern u32 g_7101A98320;  // 0x7101A98320
extern u32 g_7101A98324;  // 0x7101A98324
extern u32 g_7101A98328;  // 0x7101A98328
extern u32 g_7101A9832C;  // 0x7101A9832C
extern u32 g_7101A98330;  // 0x7101A98330
extern u32 g_7101A98334;  // 0x7101A98334
extern u32 g_7101A98338;  // 0x7101A98338
extern u32 g_7101A9833C;  // 0x7101A9833C
extern u32 g_7101A98340;  // 0x7101A98340
extern u32 g_7101A98344;  // 0x7101A98344
extern bool g_7101A9839C;  // 0x7101A9839C
void F_7100B1A700(void*) __asm__("Fn_7100B1A700");
void F_7100AEA240(void*) __asm__("Fn_7100AEA240");

// 0x7101315E90
void Init_01315E90() {
    g_7101A9830C = 0;
    g_7101A98310 = 0x54484B41;
    g_7101A98314 = 0x434F4D50;
    g_7101A98318 = 0x54454D50;
    g_7101A9831C = 0;
    g_7101A98320 = 0x41435456;
    g_7101A98324 = 0x49435456;
    g_7101A98328 = 0;
    g_7101A9832C = 0x41435456;
    g_7101A98330 = 0x49435456;
    g_7101A98334 = 0x5844454C;
    g_7101A98338 = 0x4C414354;
    g_7101A9833C = 0x54414354;
    g_7101A98340 = 0x41434D50;
    g_7101A98344 = 0x49434D50;
    g_7101A98348 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011", 0x24);
    g_7101A98358.f_0 = 0xF1735348;
    g_7101A98358.f_4 = 0;
    g_7101A98358.f_C = 0;
    g_7101A9836C.f_0 = 0x8E3F9FA5;
    g_7101A9836C.f_4 = 0;
    g_7101A9836C.f_C = 0;
    g_7101A98380.f_0 = 0x12D934F4;
    g_7101A98380.f_4 = 0;
    g_7101A98380.f_C = 0;
    g_7101A98394 = 0xFFFFFFFFFFFFFFFF;
    g_7101A9839C = RegisterLocalType(0x12782100, (const void*)&F_7100B1A700,
                                     (const void*)&F_7100AEA240);  // hot
}
