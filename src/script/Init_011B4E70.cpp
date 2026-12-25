// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019B972C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019B9740 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019B9754 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_71019B9724;  // 0x71019B9724
extern Obj_71019B972C g_71019B972C;  // 0x71019B972C
extern Obj_71019B9740 g_71019B9740;  // 0x71019B9740
extern Obj_71019B9754 g_71019B9754;  // 0x71019B9754
extern u32 g_71019B96E8;  // 0x71019B96E8
extern u32 g_71019B96EC;  // 0x71019B96EC
extern u32 g_71019B96F0;  // 0x71019B96F0
extern u32 g_71019B96F4;  // 0x71019B96F4
extern u32 g_71019B96F8;  // 0x71019B96F8
extern u32 g_71019B96FC;  // 0x71019B96FC
extern u32 g_71019B9700;  // 0x71019B9700
extern u32 g_71019B9704;  // 0x71019B9704
extern u32 g_71019B9708;  // 0x71019B9708
extern u32 g_71019B970C;  // 0x71019B970C
extern u32 g_71019B9710;  // 0x71019B9710
extern u32 g_71019B9714;  // 0x71019B9714
extern u32 g_71019B9718;  // 0x71019B9718
extern u32 g_71019B971C;  // 0x71019B971C
extern u32 g_71019B9720;  // 0x71019B9720
extern bool g_71019B9768;  // 0x71019B9768
void F_71006046F0(void*) __asm__("Fn_71006046F0");
void F_7100690160(void*) __asm__("Fn_7100690160");

// 0x71011B4E70
void Init_011B4E70() {
    g_71019B96E8 = 0;
    g_71019B96EC = 0x54484B41;
    g_71019B96F0 = 0x434F4D50;
    g_71019B96F4 = 0x54454D50;
    g_71019B96F8 = 0;
    g_71019B96FC = 0x41435456;
    g_71019B9700 = 0x49435456;
    g_71019B9704 = 0;
    g_71019B9708 = 0x41435456;
    g_71019B970C = 0x49435456;
    g_71019B9710 = 0x5844454C;
    g_71019B9714 = 0x4C414354;
    g_71019B9718 = 0x54414354;
    g_71019B971C = 0x41434D50;
    g_71019B9720 = 0x49434D50;
    g_71019B9724 = 0xFFFFFFFFFFFFFFFF;
    g_71019B972C.f_0 = 0xF1735348;
    g_71019B972C.f_4 = 0;
    g_71019B972C.f_C = 0;
    g_71019B9740.f_0 = 0x8E3F9FA5;
    g_71019B9740.f_4 = 0;
    g_71019B9740.f_C = 0;
    g_71019B9754.f_0 = 0x12D934F4;
    g_71019B9754.f_4 = 0;
    g_71019B9754.f_C = 0;
    g_71019B9768 = RegisterType(0x2961D003, (const void*)&F_71006046F0,
                                (const void*)&F_7100690160);  // hot
}
