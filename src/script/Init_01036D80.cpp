// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101974530;  // 0x7101974530
extern u32 g_7101974534;  // 0x7101974534
extern u32 g_7101974538;  // 0x7101974538
extern u32 g_710197453C;  // 0x710197453C
extern u32 g_7101974540;  // 0x7101974540
extern u32 g_7101974544;  // 0x7101974544
extern u32 g_7101974548;  // 0x7101974548
extern u32 g_710197454C;  // 0x710197454C
extern u32 g_7101974550;  // 0x7101974550
extern u32 g_7101974554;  // 0x7101974554
extern u32 g_7101974558;  // 0x7101974558
extern u32 g_710197455C;  // 0x710197455C
extern u32 g_7101974560;  // 0x7101974560
extern u32 g_7101974564;  // 0x7101974564
extern u32 g_7101974568;  // 0x7101974568
extern bool g_710197456C;  // 0x710197456C
void F_71010367C0(void*) __asm__("Fn_71010367C0");
void F_7101036860(void*) __asm__("Fn_7101036860");

// 0x7101036D80
void Init_01036D80() {
    g_7101974530 = 0;
    g_7101974534 = 0x54484B41;
    g_7101974538 = 0x434F4D50;
    g_710197453C = 0x54454D50;
    g_7101974540 = 0;
    g_7101974544 = 0x41435456;
    g_7101974548 = 0x49435456;
    g_710197454C = 0;
    g_7101974550 = 0x41435456;
    g_7101974554 = 0x49435456;
    g_7101974558 = 0x5844454C;
    g_710197455C = 0x4C414354;
    g_7101974560 = 0x54414354;
    g_7101974564 = 0x41434D50;
    g_7101974568 = 0x49434D50;
    g_710197456C = RegisterType(0xB95151FC, (const void*)&F_71010367C0,
                                (const void*)&F_7101036860);  // hot
}
