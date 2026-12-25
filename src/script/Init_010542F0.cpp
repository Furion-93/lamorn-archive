// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101975838;  // 0x7101975838
extern u32 g_710197583C;  // 0x710197583C
extern u32 g_7101975840;  // 0x7101975840
extern u32 g_7101975844;  // 0x7101975844
extern u32 g_7101975848;  // 0x7101975848
extern u32 g_710197584C;  // 0x710197584C
extern u32 g_7101975850;  // 0x7101975850
extern u32 g_7101975854;  // 0x7101975854
extern u32 g_7101975858;  // 0x7101975858
extern u32 g_710197585C;  // 0x710197585C
extern u32 g_7101975860;  // 0x7101975860
extern u32 g_7101975864;  // 0x7101975864
extern u32 g_7101975868;  // 0x7101975868
extern u32 g_710197586C;  // 0x710197586C
extern u32 g_7101975870;  // 0x7101975870
extern bool g_7101975874;  // 0x7101975874
void F_7100C530A0(void*) __asm__("fn_7100C530A0");
void F_7101053D20(void*) __asm__("fn_7101053D20");

// 0x71010542F0
void Init_010542F0() {
    g_7101975838 = 0;
    g_710197583C = 0x54484B41;
    g_7101975840 = 0x434F4D50;
    g_7101975844 = 0x54454D50;
    g_7101975848 = 0;
    g_710197584C = 0x41435456;
    g_7101975850 = 0x49435456;
    g_7101975854 = 0;
    g_7101975858 = 0x41435456;
    g_710197585C = 0x49435456;
    g_7101975860 = 0x5844454C;
    g_7101975864 = 0x4C414354;
    g_7101975868 = 0x54414354;
    g_710197586C = 0x41434D50;
    g_7101975870 = 0x49434D50;
    g_7101975874 = RegisterType(0x4F0CD05E, (const void*)&F_7100C530A0,
                                (const void*)&F_7101053D20);  // hot
}
