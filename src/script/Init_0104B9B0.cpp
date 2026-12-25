// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019752F8;  // 0x71019752F8
extern u32 g_71019752FC;  // 0x71019752FC
extern u32 g_7101975300;  // 0x7101975300
extern u32 g_7101975304;  // 0x7101975304
extern u32 g_7101975308;  // 0x7101975308
extern u32 g_710197530C;  // 0x710197530C
extern u32 g_7101975310;  // 0x7101975310
extern u32 g_7101975314;  // 0x7101975314
extern u32 g_7101975318;  // 0x7101975318
extern u32 g_710197531C;  // 0x710197531C
extern u32 g_7101975320;  // 0x7101975320
extern u32 g_7101975324;  // 0x7101975324
extern u32 g_7101975328;  // 0x7101975328
extern u32 g_710197532C;  // 0x710197532C
extern u32 g_7101975330;  // 0x7101975330
extern bool g_7101975334;  // 0x7101975334
void F_71009A2110(void*) __asm__("Fn_71009A2110");
void F_7100927790(void*) __asm__("Fn_7100927790");

// 0x710104B9B0
void Init_0104B9B0() {
    g_71019752F8 = 0;
    g_71019752FC = 0x54484B41;
    g_7101975300 = 0x434F4D50;
    g_7101975304 = 0x54454D50;
    g_7101975308 = 0;
    g_710197530C = 0x41435456;
    g_7101975310 = 0x49435456;
    g_7101975314 = 0;
    g_7101975318 = 0x41435456;
    g_710197531C = 0x49435456;
    g_7101975320 = 0x5844454C;
    g_7101975324 = 0x4C414354;
    g_7101975328 = 0x54414354;
    g_710197532C = 0x41434D50;
    g_7101975330 = 0x49434D50;
    g_7101975334 = RegisterType(0x9CB93E77, (const void*)&F_71009A2110,
                                (const void*)&F_7100927790);  // hot
}
