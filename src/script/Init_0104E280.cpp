// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101975438;  // 0x7101975438
extern u32 g_710197543C;  // 0x710197543C
extern u32 g_7101975440;  // 0x7101975440
extern u32 g_7101975444;  // 0x7101975444
extern u32 g_7101975448;  // 0x7101975448
extern u32 g_710197544C;  // 0x710197544C
extern u32 g_7101975450;  // 0x7101975450
extern u32 g_7101975454;  // 0x7101975454
extern u32 g_7101975458;  // 0x7101975458
extern u32 g_710197545C;  // 0x710197545C
extern u32 g_7101975460;  // 0x7101975460
extern u32 g_7101975464;  // 0x7101975464
extern u32 g_7101975468;  // 0x7101975468
extern u32 g_710197546C;  // 0x710197546C
extern u32 g_7101975470;  // 0x7101975470
extern bool g_7101975474;  // 0x7101975474
void F_7100805C80(void*) __asm__("Fn_7100805C80");
void F_710077EEC0(void*) __asm__("Fn_710077EEC0");

// 0x710104E280
void Init_0104E280() {
    g_7101975438 = 0;
    g_710197543C = 0x54484B41;
    g_7101975440 = 0x434F4D50;
    g_7101975444 = 0x54454D50;
    g_7101975448 = 0;
    g_710197544C = 0x41435456;
    g_7101975450 = 0x49435456;
    g_7101975454 = 0;
    g_7101975458 = 0x41435456;
    g_710197545C = 0x49435456;
    g_7101975460 = 0x5844454C;
    g_7101975464 = 0x4C414354;
    g_7101975468 = 0x54414354;
    g_710197546C = 0x41434D50;
    g_7101975470 = 0x49434D50;
    g_7101975474 = RegisterType(0xE4D57F9C, (const void*)&F_7100805C80,
                                (const void*)&F_710077EEC0);  // hot
}
