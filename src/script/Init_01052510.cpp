// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019756F8;  // 0x71019756F8
extern u32 g_71019756FC;  // 0x71019756FC
extern u32 g_7101975700;  // 0x7101975700
extern u32 g_7101975704;  // 0x7101975704
extern u32 g_7101975708;  // 0x7101975708
extern u32 g_710197570C;  // 0x710197570C
extern u32 g_7101975710;  // 0x7101975710
extern u32 g_7101975714;  // 0x7101975714
extern u32 g_7101975718;  // 0x7101975718
extern u32 g_710197571C;  // 0x710197571C
extern u32 g_7101975720;  // 0x7101975720
extern u32 g_7101975724;  // 0x7101975724
extern u32 g_7101975728;  // 0x7101975728
extern u32 g_710197572C;  // 0x710197572C
extern u32 g_7101975730;  // 0x7101975730
extern bool g_7101975734;  // 0x7101975734
void F_7100659B20(void*) __asm__("Fn_7100659B20");
void F_710059B000(void*) __asm__("Fn_710059B000");

// 0x7101052510
void Init_01052510() {
    g_71019756F8 = 0;
    g_71019756FC = 0x54484B41;
    g_7101975700 = 0x434F4D50;
    g_7101975704 = 0x54454D50;
    g_7101975708 = 0;
    g_710197570C = 0x41435456;
    g_7101975710 = 0x49435456;
    g_7101975714 = 0;
    g_7101975718 = 0x41435456;
    g_710197571C = 0x49435456;
    g_7101975720 = 0x5844454C;
    g_7101975724 = 0x4C414354;
    g_7101975728 = 0x54414354;
    g_710197572C = 0x41434D50;
    g_7101975730 = 0x49434D50;
    g_7101975734 = RegisterType(0x4C298F57, (const void*)&F_7100659B20,
                                (const void*)&F_710059B000);  // hot
}
