// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101AC9B64 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101AC9B78 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
};

extern u64a4 g_7101AC9B54;  // 0x7101AC9B54
extern Obj_7101AC9B64 g_7101AC9B64;  // 0x7101AC9B64
extern Obj_7101AC9B78 g_7101AC9B78;  // 0x7101AC9B78
extern u32 g_7101AC9B18;  // 0x7101AC9B18
extern u32 g_7101AC9B1C;  // 0x7101AC9B1C
extern u32 g_7101AC9B20;  // 0x7101AC9B20
extern u32 g_7101AC9B24;  // 0x7101AC9B24
extern u32 g_7101AC9B38;  // 0x7101AC9B38
extern u32 g_7101AC9B40;  // 0x7101AC9B40
extern u32 g_7101AC9B28;  // 0x7101AC9B28
extern u32 g_7101AC9B44;  // 0x7101AC9B44
extern u32 g_7101AC9B2C;  // 0x7101AC9B2C
extern u32 g_7101AC9B3C;  // 0x7101AC9B3C
extern u32 g_7101AC9B30;  // 0x7101AC9B30
extern u32 g_7101AC9B48;  // 0x7101AC9B48
extern u32 g_7101AC9B34;  // 0x7101AC9B34
extern u32 g_7101AC9B4C;  // 0x7101AC9B4C
extern u32 g_7101AC9B50;  // 0x7101AC9B50
extern f32 g_7101AC9B5C;  // 0x7101AC9B5C
extern f32 g_7101AC9B60;  // 0x7101AC9B60
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
void F_710097F080(void*) __asm__("_ZN6StringD2Ev");
extern u8 g_71017725E0;  // 0x71017725E0

void Init_013777D0() {  // 0x71013777D0
    g_7101AC9B18 = 0;
    g_7101AC9B1C = 0x54484B41;
    g_7101AC9B20 = 0x434F4D50;
    g_7101AC9B24 = 0x54454D50;
    g_7101AC9B28 = 0;
    g_7101AC9B2C = 0x41435456;
    g_7101AC9B30 = 0x49435456;
    g_7101AC9B34 = 0;
    g_7101AC9B38 = 0x41435456;
    g_7101AC9B3C = 0x49435456;
    g_7101AC9B40 = 0x5844454C;
    g_7101AC9B44 = 0x4C414354;
    g_7101AC9B48 = 0x54414354;
    g_7101AC9B4C = 0x41434D50;
    g_7101AC9B50 = 0x49434D50;
    g_7101AC9B54 = 0xFFFFFFFFFFFFFFFF;
    g_7101AC9B5C = 0.1745329201221466f;
    g_7101AC9B60 = 0.0872664600610733f;
    g_7101AC9B64.f_0 = 0x69D08E75;
    g_7101AC9B64.f_4 = 0;
    g_7101AC9B64.f_C = 0;
    g_7101AC9B78 = Obj_7101AC9B78{"head_bind", 0, 9};
    RegisterExitHandler(F_710097F080, &g_7101AC9B78, &g_71017725E0);
}

