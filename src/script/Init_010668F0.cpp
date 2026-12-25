// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101976528;  // 0x7101976528
extern u32 g_710197652C;  // 0x710197652C
extern u32 g_7101976530;  // 0x7101976530
extern u32 g_7101976534;  // 0x7101976534
extern u32 g_7101976538;  // 0x7101976538
extern u32 g_710197653C;  // 0x710197653C
extern u32 g_7101976540;  // 0x7101976540
extern u32 g_7101976544;  // 0x7101976544
extern u32 g_7101976548;  // 0x7101976548
extern u32 g_710197654C;  // 0x710197654C
extern u32 g_7101976550;  // 0x7101976550
extern u32 g_7101976554;  // 0x7101976554
extern u32 g_7101976558;  // 0x7101976558
extern u32 g_710197655C;  // 0x710197655C
extern u32 g_7101976560;  // 0x7101976560
extern bool g_7101976564;  // 0x7101976564
void F_71006BF1E0(void*) __asm__("Fn_71006BF1E0");
void F_71005D6CA0(void*) __asm__("Fn_71005D6CA0");

// 0x71010668F0
void Init_010668F0() {
    g_7101976528 = 0;
    g_710197652C = 0x54484B41;
    g_7101976530 = 0x434F4D50;
    g_7101976534 = 0x54454D50;
    g_7101976538 = 0;
    g_710197653C = 0x41435456;
    g_7101976540 = 0x49435456;
    g_7101976544 = 0;
    g_7101976548 = 0x41435456;
    g_710197654C = 0x49435456;
    g_7101976550 = 0x5844454C;
    g_7101976554 = 0x4C414354;
    g_7101976558 = 0x54414354;
    g_710197655C = 0x41434D50;
    g_7101976560 = 0x49434D50;
    g_7101976564 = RegisterType(0x72268F18, (const void*)&F_71006BF1E0,
                                (const void*)&F_71005D6CA0);  // hot
}
