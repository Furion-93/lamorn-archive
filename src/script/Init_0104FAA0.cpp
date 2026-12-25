// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101975538;  // 0x7101975538
extern u32 g_710197553C;  // 0x710197553C
extern u32 g_7101975540;  // 0x7101975540
extern u32 g_7101975544;  // 0x7101975544
extern u32 g_7101975548;  // 0x7101975548
extern u32 g_710197554C;  // 0x710197554C
extern u32 g_7101975550;  // 0x7101975550
extern u32 g_7101975554;  // 0x7101975554
extern u32 g_7101975558;  // 0x7101975558
extern u32 g_710197555C;  // 0x710197555C
extern u32 g_7101975560;  // 0x7101975560
extern u32 g_7101975564;  // 0x7101975564
extern u32 g_7101975568;  // 0x7101975568
extern u32 g_710197556C;  // 0x710197556C
extern u32 g_7101975570;  // 0x7101975570
extern bool g_7101975574;  // 0x7101975574
void F_7100A2CBA0(void*) __asm__("Fn_7100A2CBA0");
void F_71009A22E0(void*) __asm__("Fn_71009A22E0");

// 0x710104FAA0
void Init_0104FAA0() {
    g_7101975538 = 0;
    g_710197553C = 0x54484B41;
    g_7101975540 = 0x434F4D50;
    g_7101975544 = 0x54454D50;
    g_7101975548 = 0;
    g_710197554C = 0x41435456;
    g_7101975550 = 0x49435456;
    g_7101975554 = 0;
    g_7101975558 = 0x41435456;
    g_710197555C = 0x49435456;
    g_7101975560 = 0x5844454C;
    g_7101975564 = 0x4C414354;
    g_7101975568 = 0x54414354;
    g_710197556C = 0x41434D50;
    g_7101975570 = 0x49434D50;
    g_7101975574 = RegisterType(0xAB0B9A8, (const void*)&F_7100A2CBA0,
                                (const void*)&F_71009A22E0);  // hot
}
