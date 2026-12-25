// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101974470;  // 0x7101974470
extern u32 g_7101974474;  // 0x7101974474
extern u32 g_7101974478;  // 0x7101974478
extern u32 g_710197447C;  // 0x710197447C
extern u32 g_7101974480;  // 0x7101974480
extern u32 g_7101974484;  // 0x7101974484
extern u32 g_7101974488;  // 0x7101974488
extern u32 g_710197448C;  // 0x710197448C
extern u32 g_7101974490;  // 0x7101974490
extern u32 g_7101974494;  // 0x7101974494
extern u32 g_7101974498;  // 0x7101974498
extern u32 g_710197449C;  // 0x710197449C
extern u32 g_71019744A0;  // 0x71019744A0
extern u32 g_71019744A4;  // 0x71019744A4
extern u32 g_71019744A8;  // 0x71019744A8
extern bool g_71019744AC;  // 0x71019744AC
void F_7100C4FE60(void*) __asm__("fn_7100C4FE60");
void F_7100C4FF60(void*) __asm__("_Z23SkipPropsSizeAlignCallsR12CInputStream");

// 0x7101035B30
void Init_01035B30() {
    g_7101974470 = 0;
    g_7101974474 = 0x54484B41;
    g_7101974478 = 0x434F4D50;
    g_710197447C = 0x54454D50;
    g_7101974480 = 0;
    g_7101974484 = 0x41435456;
    g_7101974488 = 0x49435456;
    g_710197448C = 0;
    g_7101974490 = 0x41435456;
    g_7101974494 = 0x49435456;
    g_7101974498 = 0x5844454C;
    g_710197449C = 0x4C414354;
    g_71019744A0 = 0x54414354;
    g_71019744A4 = 0x41434D50;
    g_71019744A8 = 0x49434D50;
    g_71019744AC = RegisterType(0x3346656E, (const void*)&F_7100C4FE60,
                                (const void*)&F_7100C4FF60);  // hot
}
