// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101976330;  // 0x7101976330
extern u32 g_7101976334;  // 0x7101976334
extern u32 g_7101976338;  // 0x7101976338
extern u32 g_710197633C;  // 0x710197633C
extern u32 g_7101976340;  // 0x7101976340
extern u32 g_7101976344;  // 0x7101976344
extern u32 g_7101976348;  // 0x7101976348
extern u32 g_710197634C;  // 0x710197634C
extern u32 g_7101976350;  // 0x7101976350
extern u32 g_7101976354;  // 0x7101976354
extern u32 g_7101976358;  // 0x7101976358
extern u32 g_710197635C;  // 0x710197635C
extern u32 g_7101976360;  // 0x7101976360
extern u32 g_7101976364;  // 0x7101976364
extern u32 g_7101976368;  // 0x7101976368
extern bool g_710197636C;  // 0x710197636C
void F_7100C551E0(void*) __asm__("fn_7100C551E0");
void F_7101063C30(void*) __asm__("fn_7101063C30");

// 0x7101064130
void Init_01064130() {
    g_7101976330 = 0;
    g_7101976334 = 0x54484B41;
    g_7101976338 = 0x434F4D50;
    g_710197633C = 0x54454D50;
    g_7101976340 = 0;
    g_7101976344 = 0x41435456;
    g_7101976348 = 0x49435456;
    g_710197634C = 0;
    g_7101976350 = 0x41435456;
    g_7101976354 = 0x49435456;
    g_7101976358 = 0x5844454C;
    g_710197635C = 0x4C414354;
    g_7101976360 = 0x54414354;
    g_7101976364 = 0x41434D50;
    g_7101976368 = 0x49434D50;
    g_710197636C = RegisterType(0x5B00054, (const void*)&F_7100C551E0,
                                (const void*)&F_7101063C30);  // hot
}
