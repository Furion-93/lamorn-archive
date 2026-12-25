// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019745F0;  // 0x71019745F0
extern u32 g_71019745F4;  // 0x71019745F4
extern u32 g_71019745F8;  // 0x71019745F8
extern u32 g_71019745FC;  // 0x71019745FC
extern u32 g_7101974600;  // 0x7101974600
extern u32 g_7101974604;  // 0x7101974604
extern u32 g_7101974608;  // 0x7101974608
extern u32 g_710197460C;  // 0x710197460C
extern u32 g_7101974610;  // 0x7101974610
extern u32 g_7101974614;  // 0x7101974614
extern u32 g_7101974618;  // 0x7101974618
extern u32 g_710197461C;  // 0x710197461C
extern u32 g_7101974620;  // 0x7101974620
extern u32 g_7101974624;  // 0x7101974624
extern u32 g_7101974628;  // 0x7101974628
extern bool g_710197462C;  // 0x710197462C
void F_71009BDBB0(void*) __asm__("Fn_71009BDBB0");
void F_710093C090(void*) __asm__("Fn_710093C090");

// 0x7101037D10
void Init_01037D10() {
    g_71019745F0 = 0;
    g_71019745F4 = 0x54484B41;
    g_71019745F8 = 0x434F4D50;
    g_71019745FC = 0x54454D50;
    g_7101974600 = 0;
    g_7101974604 = 0x41435456;
    g_7101974608 = 0x49435456;
    g_710197460C = 0;
    g_7101974610 = 0x41435456;
    g_7101974614 = 0x49435456;
    g_7101974618 = 0x5844454C;
    g_710197461C = 0x4C414354;
    g_7101974620 = 0x54414354;
    g_7101974624 = 0x41434D50;
    g_7101974628 = 0x49434D50;
    g_710197462C = RegisterType(0x4CB17288, (const void*)&F_71009BDBB0,
                                (const void*)&F_710093C090);  // hot
}
