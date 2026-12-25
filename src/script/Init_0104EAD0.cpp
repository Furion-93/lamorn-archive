// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101975478;  // 0x7101975478
extern u32 g_710197547C;  // 0x710197547C
extern u32 g_7101975480;  // 0x7101975480
extern u32 g_7101975484;  // 0x7101975484
extern u32 g_7101975488;  // 0x7101975488
extern u32 g_710197548C;  // 0x710197548C
extern u32 g_7101975490;  // 0x7101975490
extern u32 g_7101975494;  // 0x7101975494
extern u32 g_7101975498;  // 0x7101975498
extern u32 g_710197549C;  // 0x710197549C
extern u32 g_71019754A0;  // 0x71019754A0
extern u32 g_71019754A4;  // 0x71019754A4
extern u32 g_71019754A8;  // 0x71019754A8
extern u32 g_71019754AC;  // 0x71019754AC
extern u32 g_71019754B0;  // 0x71019754B0
extern bool g_71019754B4;  // 0x71019754B4
void F_710104E410(void*) __asm__("Fn_710104E410");
void F_710104E4B0(void*) __asm__("Fn_710104E4B0");

// 0x710104EAD0
void Init_0104EAD0() {
    g_7101975478 = 0;
    g_710197547C = 0x54484B41;
    g_7101975480 = 0x434F4D50;
    g_7101975484 = 0x54454D50;
    g_7101975488 = 0;
    g_710197548C = 0x41435456;
    g_7101975490 = 0x49435456;
    g_7101975494 = 0;
    g_7101975498 = 0x41435456;
    g_710197549C = 0x49435456;
    g_71019754A0 = 0x5844454C;
    g_71019754A4 = 0x4C414354;
    g_71019754A8 = 0x54414354;
    g_71019754AC = 0x41434D50;
    g_71019754B0 = 0x49434D50;
    g_71019754B4 = RegisterType(0xBEC867EA, (const void*)&F_710104E410,
                                (const void*)&F_710104E4B0);  // hot
}
