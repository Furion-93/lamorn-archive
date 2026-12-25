// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019A9374 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019A9388 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019A939C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_71019A936C;  // 0x71019A936C
extern Obj_71019A9374 g_71019A9374;  // 0x71019A9374
extern Obj_71019A9388 g_71019A9388;  // 0x71019A9388
extern Obj_71019A939C g_71019A939C;  // 0x71019A939C
extern u32 g_71019A9330;  // 0x71019A9330
extern u32 g_71019A9334;  // 0x71019A9334
extern u32 g_71019A9338;  // 0x71019A9338
extern u32 g_71019A933C;  // 0x71019A933C
extern u32 g_71019A9340;  // 0x71019A9340
extern u32 g_71019A9344;  // 0x71019A9344
extern u32 g_71019A9348;  // 0x71019A9348
extern u32 g_71019A934C;  // 0x71019A934C
extern u32 g_71019A9350;  // 0x71019A9350
extern u32 g_71019A9354;  // 0x71019A9354
extern u32 g_71019A9358;  // 0x71019A9358
extern u32 g_71019A935C;  // 0x71019A935C
extern u32 g_71019A9360;  // 0x71019A9360
extern u32 g_71019A9364;  // 0x71019A9364
extern u32 g_71019A9368;  // 0x71019A9368
extern bool g_71019A93B0;  // 0x71019A93B0
void F_7100B3C6D0(void*) __asm__("Fn_7100B3C6D0");
void F_7100B46230(void*) __asm__("Fn_7100B46230");

// 0x710116F8F0
void Init_0116F8F0() {
    g_71019A9330 = 0;
    g_71019A9334 = 0x54484B41;
    g_71019A9338 = 0x434F4D50;
    g_71019A933C = 0x54454D50;
    g_71019A9340 = 0;
    g_71019A9344 = 0x41435456;
    g_71019A9348 = 0x49435456;
    g_71019A934C = 0;
    g_71019A9350 = 0x41435456;
    g_71019A9354 = 0x49435456;
    g_71019A9358 = 0x5844454C;
    g_71019A935C = 0x4C414354;
    g_71019A9360 = 0x54414354;
    g_71019A9364 = 0x41434D50;
    g_71019A9368 = 0x49434D50;
    g_71019A936C = 0xFFFFFFFFFFFFFFFF;
    g_71019A9374.f_0 = 0xF1735348;
    g_71019A9374.f_4 = 0;
    g_71019A9374.f_C = 0;
    g_71019A9388.f_0 = 0x8E3F9FA5;
    g_71019A9388.f_4 = 0;
    g_71019A9388.f_C = 0;
    g_71019A939C.f_0 = 0x12D934F4;
    g_71019A939C.f_4 = 0;
    g_71019A939C.f_C = 0;
    g_71019A93B0 = RegisterType(0x4066E02A, (const void*)&F_7100B3C6D0,
                                (const void*)&F_7100B46230);  // hot
}
