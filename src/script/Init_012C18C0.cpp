// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A72458 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A7246C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A72480 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A72494 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_7101A72404;  // 0x7101A72404
extern u64a4 g_7101A7240C;  // 0x7101A7240C
extern Obj_7101A72458 g_7101A72458;  // 0x7101A72458
extern Obj_7101A7246C g_7101A7246C;  // 0x7101A7246C
extern Obj_7101A72480 g_7101A72480;  // 0x7101A72480
extern Obj_7101A72494 g_7101A72494;  // 0x7101A72494
extern u32 g_7101A72414;  // 0x7101A72414
extern u32 g_7101A72418;  // 0x7101A72418
extern u32 g_7101A7241C;  // 0x7101A7241C
extern u32 g_7101A72420;  // 0x7101A72420
extern u32 g_7101A72424;  // 0x7101A72424
extern u32 g_7101A72428;  // 0x7101A72428
extern u32 g_7101A7242C;  // 0x7101A7242C
extern u32 g_7101A72430;  // 0x7101A72430
extern u32 g_7101A72434;  // 0x7101A72434
extern u32 g_7101A72438;  // 0x7101A72438
extern u32 g_7101A7243C;  // 0x7101A7243C
extern u32 g_7101A72440;  // 0x7101A72440
extern u32 g_7101A72444;  // 0x7101A72444
extern u32 g_7101A72448;  // 0x7101A72448
extern u32 g_7101A7244C;  // 0x7101A7244C
extern f32 g_7101A72450;  // 0x7101A72450
extern f32 g_7101A72454;  // 0x7101A72454
extern bool g_7101A724A8;  // 0x7101A724A8
void F_71009BE540(void*) __asm__("Fn_71009BE540");
void F_7100A2B010(void*) __asm__("Fn_7100A2B010");

// 0x71012C18C0
void Init_012C18C0() {
    g_7101A72414 = 0;
    g_7101A72404 = 0xFFFFFFFFFFFFFFFF;
    g_7101A7240C = 0xFFFFFFFFFFFFFFFF;
    g_7101A72418 = 0x54484B41;
    g_7101A7241C = 0x434F4D50;
    g_7101A72420 = 0x54454D50;
    g_7101A72424 = 0;
    g_7101A72428 = 0x41435456;
    g_7101A7242C = 0x49435456;
    g_7101A72430 = 0;
    g_7101A72434 = 0x41435456;
    g_7101A72438 = 0x49435456;
    g_7101A7243C = 0x5844454C;
    g_7101A72440 = 0x4C414354;
    g_7101A72444 = 0x54414354;
    g_7101A72448 = 0x41434D50;
    g_7101A7244C = 0x49434D50;
    g_7101A72450 = 0.1745329201221466f;
    g_7101A72454 = 0.0872664600610733f;
    g_7101A72458.f_0 = 0x69D08E75;
    g_7101A72458.f_4 = 0;
    g_7101A72458.f_C = 0;
    g_7101A7246C.f_0 = 0xF1735348;
    g_7101A7246C.f_4 = 0;
    g_7101A7246C.f_C = 0;
    g_7101A72480.f_0 = 0x8E3F9FA5;
    g_7101A72480.f_4 = 0;
    g_7101A72480.f_C = 0;
    g_7101A72494.f_0 = 0x12D934F4;
    g_7101A72494.f_4 = 0;
    g_7101A72494.f_C = 0;
    g_7101A724A8 = RegisterLocalType(0x1D964097, (const void*)&F_71009BE540,
                                     (const void*)&F_7100A2B010);  // hot
}
