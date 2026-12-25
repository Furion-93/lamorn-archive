// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019766E8;  // 0x71019766E8
extern u32 g_71019766EC;  // 0x71019766EC
extern u32 g_71019766F0;  // 0x71019766F0
extern u32 g_71019766F4;  // 0x71019766F4
extern u32 g_71019766F8;  // 0x71019766F8
extern u32 g_71019766FC;  // 0x71019766FC
extern u32 g_7101976700;  // 0x7101976700
extern u32 g_7101976704;  // 0x7101976704
extern u32 g_7101976708;  // 0x7101976708
extern u32 g_710197670C;  // 0x710197670C
extern u32 g_7101976710;  // 0x7101976710
extern u32 g_7101976714;  // 0x7101976714
extern u32 g_7101976718;  // 0x7101976718
extern u32 g_710197671C;  // 0x710197671C
extern u32 g_7101976720;  // 0x7101976720
extern bool g_7101976724;  // 0x7101976724
void F_7101068F40(void*) __asm__("Fn_7101068F40");
void F_7101068FE0(void*) __asm__("Fn_7101068FE0");

// 0x7101069540
void Init_01069540() {
    g_71019766E8 = 0;
    g_71019766EC = 0x54484B41;
    g_71019766F0 = 0x434F4D50;
    g_71019766F4 = 0x54454D50;
    g_71019766F8 = 0;
    g_71019766FC = 0x41435456;
    g_7101976700 = 0x49435456;
    g_7101976704 = 0;
    g_7101976708 = 0x41435456;
    g_710197670C = 0x49435456;
    g_7101976710 = 0x5844454C;
    g_7101976714 = 0x4C414354;
    g_7101976718 = 0x54414354;
    g_710197671C = 0x41434D50;
    g_7101976720 = 0x49434D50;
    g_7101976724 = RegisterType(0x4EACC186, (const void*)&F_7101068F40,
                                (const void*)&F_7101068FE0);  // hot
}
