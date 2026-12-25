// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A694B0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A694C4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A694D8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_7101A694B0 g_7101A694B0;  // 0x7101A694B0
extern Obj_7101A694C4 g_7101A694C4;  // 0x7101A694C4
extern Obj_7101A694D8 g_7101A694D8;  // 0x7101A694D8
extern u64a4 g_7101A694F4;  // 0x7101A694F4
extern u32 g_7101A69474;  // 0x7101A69474
extern u32 g_7101A69478;  // 0x7101A69478
extern u32 g_7101A6947C;  // 0x7101A6947C
extern u32 g_7101A69480;  // 0x7101A69480
extern u32 g_7101A69484;  // 0x7101A69484
extern u32 g_7101A69488;  // 0x7101A69488
extern u32 g_7101A6948C;  // 0x7101A6948C
extern u32 g_7101A69490;  // 0x7101A69490
extern u32 g_7101A69494;  // 0x7101A69494
extern u32 g_7101A69498;  // 0x7101A69498
extern u32 g_7101A6949C;  // 0x7101A6949C
extern u32 g_7101A694A0;  // 0x7101A694A0
extern u32 g_7101A694A4;  // 0x7101A694A4
extern u32 g_7101A694A8;  // 0x7101A694A8
extern u32 g_7101A694AC;  // 0x7101A694AC
extern f32 g_7101A694EC;  // 0x7101A694EC
extern f32 g_7101A694F0;  // 0x7101A694F0
extern u32 g_7101A694FC;  // 0x7101A694FC
extern bool g_7101A6B120;  // 0x7101A6B120
void F_7100A56780(void*) __asm__("Fn_7100A56780");
void F_7100A9E650(void*) __asm__("Fn_7100A9E650");

// 0x71012A75C0
void Init_012A75C0() {
    g_7101A69474 = 0;
    g_7101A69478 = 0x54484B41;
    g_7101A6947C = 0x434F4D50;
    g_7101A69480 = 0x54454D50;
    g_7101A69484 = 0;
    g_7101A69488 = 0x41435456;
    g_7101A6948C = 0x49435456;
    g_7101A69490 = 0;
    g_7101A69494 = 0x41435456;
    g_7101A69498 = 0x49435456;
    g_7101A6949C = 0x5844454C;
    g_7101A694A0 = 0x4C414354;
    g_7101A694A4 = 0x54414354;
    g_7101A694A8 = 0x41434D50;
    g_7101A694AC = 0x49434D50;
    g_7101A694B0.f_0 = 0xF1735348;
    g_7101A694B0.f_4 = 0;
    g_7101A694B0.f_C = 0;
    g_7101A694C4.f_0 = 0x8E3F9FA5;
    g_7101A694C4.f_4 = 0;
    g_7101A694C4.f_C = 0;
    g_7101A694D8.f_0 = 0x12D934F4;
    g_7101A694D8.f_4 = 0;
    g_7101A694D8.f_C = 0;
    g_7101A694EC = 0.1745329201221466f;
    g_7101A694F0 = 0.0872664600610733f;
    g_7101A694F4 = 0xFFFFFFFFFFFFFFFF;
    g_7101A694FC = 0;
    g_7101A6B120 = RegisterLocalType(0xBA0B192C, (const void*)&F_7100A56780,
                                     (const void*)&F_7100A9E650);  // hot
}
