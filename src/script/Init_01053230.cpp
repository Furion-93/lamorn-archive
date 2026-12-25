// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101975778;  // 0x7101975778
extern u32 g_710197577C;  // 0x710197577C
extern u32 g_7101975780;  // 0x7101975780
extern u32 g_7101975784;  // 0x7101975784
extern u32 g_7101975788;  // 0x7101975788
extern u32 g_710197578C;  // 0x710197578C
extern u32 g_7101975790;  // 0x7101975790
extern u32 g_7101975794;  // 0x7101975794
extern u32 g_7101975798;  // 0x7101975798
extern u32 g_710197579C;  // 0x710197579C
extern u32 g_71019757A0;  // 0x71019757A0
extern u32 g_71019757A4;  // 0x71019757A4
extern u32 g_71019757A8;  // 0x71019757A8
extern u32 g_71019757AC;  // 0x71019757AC
extern u32 g_71019757B0;  // 0x71019757B0
extern bool g_71019757B4;  // 0x71019757B4
void F_7101052B30(void*) __asm__("Fn_7101052B30");
void F_7101052BD0(void*) __asm__("Fn_7101052BD0");

// 0x7101053230
void Init_01053230() {
    g_7101975778 = 0;
    g_710197577C = 0x54484B41;
    g_7101975780 = 0x434F4D50;
    g_7101975784 = 0x54454D50;
    g_7101975788 = 0;
    g_710197578C = 0x41435456;
    g_7101975790 = 0x49435456;
    g_7101975794 = 0;
    g_7101975798 = 0x41435456;
    g_710197579C = 0x49435456;
    g_71019757A0 = 0x5844454C;
    g_71019757A4 = 0x4C414354;
    g_71019757A8 = 0x54414354;
    g_71019757AC = 0x41434D50;
    g_71019757B0 = 0x49434D50;
    g_71019757B4 = RegisterType(0xD9F4A1D8, (const void*)&F_7101052B30,
                                (const void*)&F_7101052BD0);  // hot
}
