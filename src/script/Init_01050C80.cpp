// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019755F8;  // 0x71019755F8
extern u32 g_71019755FC;  // 0x71019755FC
extern u32 g_7101975600;  // 0x7101975600
extern u32 g_7101975604;  // 0x7101975604
extern u32 g_7101975608;  // 0x7101975608
extern u32 g_710197560C;  // 0x710197560C
extern u32 g_7101975610;  // 0x7101975610
extern u32 g_7101975614;  // 0x7101975614
extern u32 g_7101975618;  // 0x7101975618
extern u32 g_710197561C;  // 0x710197561C
extern u32 g_7101975620;  // 0x7101975620
extern u32 g_7101975624;  // 0x7101975624
extern u32 g_7101975628;  // 0x7101975628
extern u32 g_710197562C;  // 0x710197562C
extern u32 g_7101975630;  // 0x7101975630
extern bool g_7101975634;  // 0x7101975634
void F_710097BAD0(void*) __asm__("Fn_710097BAD0");
void F_71009B0BF0(void*) __asm__("Fn_71009B0BF0");

// 0x7101050C80
void Init_01050C80() {
    g_71019755F8 = 0;
    g_71019755FC = 0x54484B41;
    g_7101975600 = 0x434F4D50;
    g_7101975604 = 0x54454D50;
    g_7101975608 = 0;
    g_710197560C = 0x41435456;
    g_7101975610 = 0x49435456;
    g_7101975614 = 0;
    g_7101975618 = 0x41435456;
    g_710197561C = 0x49435456;
    g_7101975620 = 0x5844454C;
    g_7101975624 = 0x4C414354;
    g_7101975628 = 0x54414354;
    g_710197562C = 0x41434D50;
    g_7101975630 = 0x49434D50;
    g_7101975634 = RegisterType(0x6FF9A00F, (const void*)&F_710097BAD0,
                                (const void*)&F_71009B0BF0);  // hot
}
