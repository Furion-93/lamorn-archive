// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019BB740 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019BB754 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019BB768 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_71019BB738;  // 0x71019BB738
extern Obj_71019BB740 g_71019BB740;  // 0x71019BB740
extern Obj_71019BB754 g_71019BB754;  // 0x71019BB754
extern Obj_71019BB768 g_71019BB768;  // 0x71019BB768
extern u32 g_71019BB6FC;  // 0x71019BB6FC
extern u32 g_71019BB700;  // 0x71019BB700
extern u32 g_71019BB704;  // 0x71019BB704
extern u32 g_71019BB708;  // 0x71019BB708
extern u32 g_71019BB70C;  // 0x71019BB70C
extern u32 g_71019BB710;  // 0x71019BB710
extern u32 g_71019BB714;  // 0x71019BB714
extern u32 g_71019BB718;  // 0x71019BB718
extern u32 g_71019BB71C;  // 0x71019BB71C
extern u32 g_71019BB720;  // 0x71019BB720
extern u32 g_71019BB724;  // 0x71019BB724
extern u32 g_71019BB728;  // 0x71019BB728
extern u32 g_71019BB72C;  // 0x71019BB72C
extern u32 g_71019BB730;  // 0x71019BB730
extern u32 g_71019BB734;  // 0x71019BB734
extern bool g_71019BB77C;  // 0x71019BB77C
void F_71008515F0(void*) __asm__("Fn_71008515F0");
void F_71008AF7D0(void*) __asm__("Fn_71008AF7D0");

// 0x71011B9140
void Init_011B9140() {
    g_71019BB6FC = 0;
    g_71019BB700 = 0x54484B41;
    g_71019BB704 = 0x434F4D50;
    g_71019BB708 = 0x54454D50;
    g_71019BB70C = 0;
    g_71019BB710 = 0x41435456;
    g_71019BB714 = 0x49435456;
    g_71019BB718 = 0;
    g_71019BB71C = 0x41435456;
    g_71019BB720 = 0x49435456;
    g_71019BB724 = 0x5844454C;
    g_71019BB728 = 0x4C414354;
    g_71019BB72C = 0x54414354;
    g_71019BB730 = 0x41434D50;
    g_71019BB734 = 0x49434D50;
    g_71019BB738 = 0xFFFFFFFFFFFFFFFF;
    g_71019BB740.f_0 = 0xF1735348;
    g_71019BB740.f_4 = 0;
    g_71019BB740.f_C = 0;
    g_71019BB754.f_0 = 0x8E3F9FA5;
    g_71019BB754.f_4 = 0;
    g_71019BB754.f_C = 0;
    g_71019BB768.f_0 = 0x12D934F4;
    g_71019BB768.f_4 = 0;
    g_71019BB768.f_C = 0;
    g_71019BB77C = RegisterType(0xDBB3181F, (const void*)&F_71008515F0,
                                (const void*)&F_71008AF7D0);  // hot
}
