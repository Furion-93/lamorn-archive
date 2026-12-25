// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_710197970C;  // 0x710197970C
extern u32 g_7101979710;  // 0x7101979710
extern u32 g_7101979714;  // 0x7101979714
extern u32 g_7101979718;  // 0x7101979718
extern u32 g_710197971C;  // 0x710197971C
extern u32 g_7101979720;  // 0x7101979720
extern u32 g_7101979724;  // 0x7101979724
extern u32 g_7101979728;  // 0x7101979728
extern u32 g_710197972C;  // 0x710197972C
extern u32 g_7101979730;  // 0x7101979730
extern u32 g_7101979734;  // 0x7101979734
extern u32 g_7101979738;  // 0x7101979738
extern u32 g_710197973C;  // 0x710197973C
extern u32 g_7101979740;  // 0x7101979740
extern u32 g_7101979744;  // 0x7101979744
extern bool g_7101979748;  // 0x7101979748
void F_71006AB4E0(void*) __asm__("Fn_71006AB4E0");
void F_71005C6910(void*) __asm__("Fn_71005C6910");

// 0x710108E8D0
void Init_0108E8D0() {
    g_710197970C = 0;
    g_7101979710 = 0x54484B41;
    g_7101979714 = 0x434F4D50;
    g_7101979718 = 0x54454D50;
    g_710197971C = 0;
    g_7101979720 = 0x41435456;
    g_7101979724 = 0x49435456;
    g_7101979728 = 0;
    g_710197972C = 0x41435456;
    g_7101979730 = 0x49435456;
    g_7101979734 = 0x5844454C;
    g_7101979738 = 0x4C414354;
    g_710197973C = 0x54414354;
    g_7101979740 = 0x41434D50;
    g_7101979744 = 0x49434D50;
    g_7101979748 = RegisterType(0x9727F7FA, (const void*)&F_71006AB4E0,
                                (const void*)&F_71005C6910);  // hot
}
