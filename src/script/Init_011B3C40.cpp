// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019B9624 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019B9638 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019B964C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_71019B961C;  // 0x71019B961C
extern Obj_71019B9624 g_71019B9624;  // 0x71019B9624
extern Obj_71019B9638 g_71019B9638;  // 0x71019B9638
extern Obj_71019B964C g_71019B964C;  // 0x71019B964C
extern u32 g_71019B95E0;  // 0x71019B95E0
extern u32 g_71019B95E4;  // 0x71019B95E4
extern u32 g_71019B95E8;  // 0x71019B95E8
extern u32 g_71019B95EC;  // 0x71019B95EC
extern u32 g_71019B95F0;  // 0x71019B95F0
extern u32 g_71019B95F4;  // 0x71019B95F4
extern u32 g_71019B95F8;  // 0x71019B95F8
extern u32 g_71019B95FC;  // 0x71019B95FC
extern u32 g_71019B9600;  // 0x71019B9600
extern u32 g_71019B9604;  // 0x71019B9604
extern u32 g_71019B9608;  // 0x71019B9608
extern u32 g_71019B960C;  // 0x71019B960C
extern u32 g_71019B9610;  // 0x71019B9610
extern u32 g_71019B9614;  // 0x71019B9614
extern u32 g_71019B9618;  // 0x71019B9618
extern bool g_71019B9660;  // 0x71019B9660
void F_71011B31F0(void*) __asm__("Fn_71011B31F0");
void F_71011B3290(void*) __asm__("Fn_71011B3290");

// 0x71011B3C40
void Init_011B3C40() {
    g_71019B95E0 = 0;
    g_71019B95E4 = 0x54484B41;
    g_71019B95E8 = 0x434F4D50;
    g_71019B95EC = 0x54454D50;
    g_71019B95F0 = 0;
    g_71019B95F4 = 0x41435456;
    g_71019B95F8 = 0x49435456;
    g_71019B95FC = 0;
    g_71019B9600 = 0x41435456;
    g_71019B9604 = 0x49435456;
    g_71019B9608 = 0x5844454C;
    g_71019B960C = 0x4C414354;
    g_71019B9610 = 0x54414354;
    g_71019B9614 = 0x41434D50;
    g_71019B9618 = 0x49434D50;
    g_71019B961C = 0xFFFFFFFFFFFFFFFF;
    g_71019B9624.f_0 = 0xF1735348;
    g_71019B9624.f_4 = 0;
    g_71019B9624.f_C = 0;
    g_71019B9638.f_0 = 0x8E3F9FA5;
    g_71019B9638.f_4 = 0;
    g_71019B9638.f_C = 0;
    g_71019B964C.f_0 = 0x12D934F4;
    g_71019B964C.f_4 = 0;
    g_71019B964C.f_C = 0;
    g_71019B9660 = RegisterType(0x2B3C7C2A, (const void*)&F_71011B31F0,
                                (const void*)&F_71011B3290);  // hot
}
