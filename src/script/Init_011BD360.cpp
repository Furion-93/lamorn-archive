// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019BD75C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019BD770 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019BD784 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_71019BD718;  // 0x71019BD718
extern Obj_71019BD75C g_71019BD75C;  // 0x71019BD75C
extern Obj_71019BD770 g_71019BD770;  // 0x71019BD770
extern Obj_71019BD784 g_71019BD784;  // 0x71019BD784
extern u32 g_71019BD720;  // 0x71019BD720
extern u32 g_71019BD724;  // 0x71019BD724
extern u32 g_71019BD728;  // 0x71019BD728
extern u32 g_71019BD72C;  // 0x71019BD72C
extern u32 g_71019BD730;  // 0x71019BD730
extern u32 g_71019BD734;  // 0x71019BD734
extern u32 g_71019BD738;  // 0x71019BD738
extern u32 g_71019BD73C;  // 0x71019BD73C
extern u32 g_71019BD740;  // 0x71019BD740
extern u32 g_71019BD744;  // 0x71019BD744
extern u32 g_71019BD748;  // 0x71019BD748
extern u32 g_71019BD74C;  // 0x71019BD74C
extern u32 g_71019BD750;  // 0x71019BD750
extern u32 g_71019BD754;  // 0x71019BD754
extern u32 g_71019BD758;  // 0x71019BD758
extern bool g_71019BD798;  // 0x71019BD798
void F_7100C993C0(void*) __asm__("fn_7100C993C0");
void F_7100740070(void*) __asm__("fn_7100740070");

// 0x71011BD360
void Init_011BD360() {
    g_71019BD720 = 0;
    g_71019BD724 = 0x54484B41;
    g_71019BD718 = 0xFFFFFFFFFFFFFFFF;
    g_71019BD728 = 0x434F4D50;
    g_71019BD72C = 0x54454D50;
    g_71019BD730 = 0;
    g_71019BD734 = 0x41435456;
    g_71019BD738 = 0x49435456;
    g_71019BD73C = 0;
    g_71019BD740 = 0x41435456;
    g_71019BD744 = 0x49435456;
    g_71019BD748 = 0x5844454C;
    g_71019BD74C = 0x4C414354;
    g_71019BD750 = 0x54414354;
    g_71019BD754 = 0x41434D50;
    g_71019BD758 = 0x49434D50;
    g_71019BD75C.f_0 = 0xF1735348;
    g_71019BD75C.f_4 = 0;
    g_71019BD75C.f_C = 0;
    g_71019BD770.f_0 = 0x8E3F9FA5;
    g_71019BD770.f_4 = 0;
    g_71019BD770.f_C = 0;
    g_71019BD784.f_0 = 0x12D934F4;
    g_71019BD784.f_4 = 0;
    g_71019BD784.f_C = 0;
    g_71019BD798 = RegisterType(0xB9B839E4, (const void*)&F_7100C993C0,
                                (const void*)&F_7100740070);  // hot
}
