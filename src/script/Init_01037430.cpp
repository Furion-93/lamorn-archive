// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101974570;  // 0x7101974570
extern u32 g_7101974574;  // 0x7101974574
extern u32 g_7101974578;  // 0x7101974578
extern u32 g_710197457C;  // 0x710197457C
extern u32 g_7101974580;  // 0x7101974580
extern u32 g_7101974584;  // 0x7101974584
extern u32 g_7101974588;  // 0x7101974588
extern u32 g_710197458C;  // 0x710197458C
extern u32 g_7101974590;  // 0x7101974590
extern u32 g_7101974594;  // 0x7101974594
extern u32 g_7101974598;  // 0x7101974598
extern u32 g_710197459C;  // 0x710197459C
extern u32 g_71019745A0;  // 0x71019745A0
extern u32 g_71019745A4;  // 0x71019745A4
extern u32 g_71019745A8;  // 0x71019745A8
extern bool g_71019745AC;  // 0x71019745AC
void F_71008C50F0(void*) __asm__("Fn_71008C50F0");
void F_7100926F60(void*) __asm__("Fn_7100926F60");

// 0x7101037430
void Init_01037430() {
    g_7101974570 = 0;
    g_7101974574 = 0x54484B41;
    g_7101974578 = 0x434F4D50;
    g_710197457C = 0x54454D50;
    g_7101974580 = 0;
    g_7101974584 = 0x41435456;
    g_7101974588 = 0x49435456;
    g_710197458C = 0;
    g_7101974590 = 0x41435456;
    g_7101974594 = 0x49435456;
    g_7101974598 = 0x5844454C;
    g_710197459C = 0x4C414354;
    g_71019745A0 = 0x54414354;
    g_71019745A4 = 0x41434D50;
    g_71019745A8 = 0x49434D50;
    g_71019745AC = RegisterType(0xFFA3497, (const void*)&F_71008C50F0,
                                (const void*)&F_7100926F60);  // hot
}
