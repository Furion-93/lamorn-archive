// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101974630;  // 0x7101974630
extern u32 g_7101974634;  // 0x7101974634
extern u32 g_7101974638;  // 0x7101974638
extern u32 g_710197463C;  // 0x710197463C
extern u32 g_7101974640;  // 0x7101974640
extern u32 g_7101974644;  // 0x7101974644
extern u32 g_7101974648;  // 0x7101974648
extern u32 g_710197464C;  // 0x710197464C
extern u32 g_7101974650;  // 0x7101974650
extern u32 g_7101974654;  // 0x7101974654
extern u32 g_7101974658;  // 0x7101974658
extern u32 g_710197465C;  // 0x710197465C
extern u32 g_7101974660;  // 0x7101974660
extern u32 g_7101974664;  // 0x7101974664
extern u32 g_7101974668;  // 0x7101974668
extern bool g_710197466C;  // 0x710197466C
void F_7101037EA0(void*) __asm__("Fn_7101037EA0");
void F_7101037F40(void*) __asm__("Fn_7101037F40");

// 0x71010385B0
void Init_010385B0() {
    g_7101974630 = 0;
    g_7101974634 = 0x54484B41;
    g_7101974638 = 0x434F4D50;
    g_710197463C = 0x54454D50;
    g_7101974640 = 0;
    g_7101974644 = 0x41435456;
    g_7101974648 = 0x49435456;
    g_710197464C = 0;
    g_7101974650 = 0x41435456;
    g_7101974654 = 0x49435456;
    g_7101974658 = 0x5844454C;
    g_710197465C = 0x4C414354;
    g_7101974660 = 0x54414354;
    g_7101974664 = 0x41434D50;
    g_7101974668 = 0x49434D50;
    g_710197466C = RegisterType(0x8C9BFF9, (const void*)&F_7101037EA0,
                                (const void*)&F_7101037F40);  // hot
}
