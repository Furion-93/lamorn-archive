// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101978AFC;  // 0x7101978AFC
extern u32 g_7101978B00;  // 0x7101978B00
extern u32 g_7101978B04;  // 0x7101978B04
extern u32 g_7101978B08;  // 0x7101978B08
extern u32 g_7101978B0C;  // 0x7101978B0C
extern u32 g_7101978B10;  // 0x7101978B10
extern u32 g_7101978B14;  // 0x7101978B14
extern u32 g_7101978B18;  // 0x7101978B18
extern u32 g_7101978B1C;  // 0x7101978B1C
extern u32 g_7101978B20;  // 0x7101978B20
extern u32 g_7101978B24;  // 0x7101978B24
extern u32 g_7101978B28;  // 0x7101978B28
extern u32 g_7101978B2C;  // 0x7101978B2C
extern u32 g_7101978B30;  // 0x7101978B30
extern u32 g_7101978B34;  // 0x7101978B34
extern bool g_7101978B38;  // 0x7101978B38
void F_710082B1C0(void*) __asm__("Fn_710082B1C0");
void F_710078FC40(void*) __asm__("Fn_710078FC40");

// 0x7101077980
void Init_01077980() {
    g_7101978AFC = 0;
    g_7101978B00 = 0x54484B41;
    g_7101978B04 = 0x434F4D50;
    g_7101978B08 = 0x54454D50;
    g_7101978B0C = 0;
    g_7101978B10 = 0x41435456;
    g_7101978B14 = 0x49435456;
    g_7101978B18 = 0;
    g_7101978B1C = 0x41435456;
    g_7101978B20 = 0x49435456;
    g_7101978B24 = 0x5844454C;
    g_7101978B28 = 0x4C414354;
    g_7101978B2C = 0x54414354;
    g_7101978B30 = 0x41434D50;
    g_7101978B34 = 0x49434D50;
    g_7101978B38 = RegisterType(0x3D5502D6, (const void*)&F_710082B1C0,
                                (const void*)&F_710078FC40);  // hot
}
