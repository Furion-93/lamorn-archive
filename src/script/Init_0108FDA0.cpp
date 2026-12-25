// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_710197B460;  // 0x710197B460
extern u32 g_710197B464;  // 0x710197B464
extern u32 g_710197B468;  // 0x710197B468
extern u32 g_710197B46C;  // 0x710197B46C
extern u32 g_710197B470;  // 0x710197B470
extern u32 g_710197B474;  // 0x710197B474
extern u32 g_710197B478;  // 0x710197B478
extern u32 g_710197B47C;  // 0x710197B47C
extern u32 g_710197B480;  // 0x710197B480
extern u32 g_710197B484;  // 0x710197B484
extern u32 g_710197B488;  // 0x710197B488
extern u32 g_710197B48C;  // 0x710197B48C
extern u32 g_710197B490;  // 0x710197B490
extern u32 g_710197B494;  // 0x710197B494
extern u32 g_710197B498;  // 0x710197B498
extern bool g_710197B49C;  // 0x710197B49C
void F_7100C5EE90(void*) __asm__("fn_7100C5EE90");
void F_710108F790(void*) __asm__("fn_710108F790");

// 0x710108FDA0
void Init_0108FDA0() {
    g_710197B460 = 0;
    g_710197B464 = 0x54484B41;
    g_710197B468 = 0x434F4D50;
    g_710197B46C = 0x54454D50;
    g_710197B470 = 0;
    g_710197B474 = 0x41435456;
    g_710197B478 = 0x49435456;
    g_710197B47C = 0;
    g_710197B480 = 0x41435456;
    g_710197B484 = 0x49435456;
    g_710197B488 = 0x5844454C;
    g_710197B48C = 0x4C414354;
    g_710197B490 = 0x54414354;
    g_710197B494 = 0x41434D50;
    g_710197B498 = 0x49434D50;
    g_710197B49C = RegisterType(0xF1B44DA, (const void*)&F_7100C5EE90,
                                (const void*)&F_710108F790);  // hot
}
