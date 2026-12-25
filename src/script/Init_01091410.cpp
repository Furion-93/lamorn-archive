// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_710197B530;  // 0x710197B530
extern u32 g_710197B534;  // 0x710197B534
extern u32 g_710197B538;  // 0x710197B538
extern u32 g_710197B53C;  // 0x710197B53C
extern u32 g_710197B540;  // 0x710197B540
extern u32 g_710197B544;  // 0x710197B544
extern u32 g_710197B548;  // 0x710197B548
extern u32 g_710197B54C;  // 0x710197B54C
extern u32 g_710197B550;  // 0x710197B550
extern u32 g_710197B554;  // 0x710197B554
extern u32 g_710197B558;  // 0x710197B558
extern u32 g_710197B55C;  // 0x710197B55C
extern u32 g_710197B560;  // 0x710197B560
extern u32 g_710197B564;  // 0x710197B564
extern u32 g_710197B568;  // 0x710197B568
extern bool g_710197B56C;  // 0x710197B56C
void F_7100C5F480(void*) __asm__("Fn_7100C5F480");
void F_7101090E50(void*) __asm__("fn_7101090E50");

// 0x7101091410
void Init_01091410() {
    g_710197B530 = 0;
    g_710197B534 = 0x54484B41;
    g_710197B538 = 0x434F4D50;
    g_710197B53C = 0x54454D50;
    g_710197B540 = 0;
    g_710197B544 = 0x41435456;
    g_710197B548 = 0x49435456;
    g_710197B54C = 0;
    g_710197B550 = 0x41435456;
    g_710197B554 = 0x49435456;
    g_710197B558 = 0x5844454C;
    g_710197B55C = 0x4C414354;
    g_710197B560 = 0x54414354;
    g_710197B564 = 0x41434D50;
    g_710197B568 = 0x49434D50;
    g_710197B56C = RegisterType(0xD988FF87, (const void*)&F_7100C5F480,
                                (const void*)&F_7101090E50);  // hot
}
