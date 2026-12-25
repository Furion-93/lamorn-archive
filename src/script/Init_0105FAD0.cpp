// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101976070;  // 0x7101976070
extern u32 g_7101976074;  // 0x7101976074
extern u32 g_7101976078;  // 0x7101976078
extern u32 g_710197607C;  // 0x710197607C
extern u32 g_7101976080;  // 0x7101976080
extern u32 g_7101976084;  // 0x7101976084
extern u32 g_7101976088;  // 0x7101976088
extern u32 g_710197608C;  // 0x710197608C
extern u32 g_7101976090;  // 0x7101976090
extern u32 g_7101976094;  // 0x7101976094
extern u32 g_7101976098;  // 0x7101976098
extern u32 g_710197609C;  // 0x710197609C
extern u32 g_71019760A0;  // 0x71019760A0
extern u32 g_71019760A4;  // 0x71019760A4
extern u32 g_71019760A8;  // 0x71019760A8
extern bool g_71019760AC;  // 0x71019760AC
void F_7100965890(void*) __asm__("Fn_7100965890");
void F_710096E140(void*) __asm__("Fn_710096E140");

// 0x710105FAD0
void Init_0105FAD0() {
    g_7101976070 = 0;
    g_7101976074 = 0x54484B41;
    g_7101976078 = 0x434F4D50;
    g_710197607C = 0x54454D50;
    g_7101976080 = 0;
    g_7101976084 = 0x41435456;
    g_7101976088 = 0x49435456;
    g_710197608C = 0;
    g_7101976090 = 0x41435456;
    g_7101976094 = 0x49435456;
    g_7101976098 = 0x5844454C;
    g_710197609C = 0x4C414354;
    g_71019760A0 = 0x54414354;
    g_71019760A4 = 0x41434D50;
    g_71019760A8 = 0x49434D50;
    g_71019760AC = RegisterType(0x812A2140, (const void*)&F_7100965890,
                                (const void*)&F_710096E140);  // hot
}
