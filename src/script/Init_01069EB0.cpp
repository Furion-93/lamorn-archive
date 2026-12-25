// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101976768;  // 0x7101976768
extern u32 g_710197676C;  // 0x710197676C
extern u32 g_7101976770;  // 0x7101976770
extern u32 g_7101976774;  // 0x7101976774
extern u32 g_7101976778;  // 0x7101976778
extern u32 g_710197677C;  // 0x710197677C
extern u32 g_7101976780;  // 0x7101976780
extern u32 g_7101976784;  // 0x7101976784
extern u32 g_7101976788;  // 0x7101976788
extern u32 g_710197678C;  // 0x710197678C
extern u32 g_7101976790;  // 0x7101976790
extern u32 g_7101976794;  // 0x7101976794
extern u32 g_7101976798;  // 0x7101976798
extern u32 g_710197679C;  // 0x710197679C
extern u32 g_71019767A0;  // 0x71019767A0
extern bool g_71019767A4;  // 0x71019767A4
void F_71007E4190(void*) __asm__("Fn_71007E4190");
void F_710070B190(void*) __asm__("Fn_710070B190");

// 0x7101069EB0
void Init_01069EB0() {
    g_7101976768 = 0;
    g_710197676C = 0x54484B41;
    g_7101976770 = 0x434F4D50;
    g_7101976774 = 0x54454D50;
    g_7101976778 = 0;
    g_710197677C = 0x41435456;
    g_7101976780 = 0x49435456;
    g_7101976784 = 0;
    g_7101976788 = 0x41435456;
    g_710197678C = 0x49435456;
    g_7101976790 = 0x5844454C;
    g_7101976794 = 0x4C414354;
    g_7101976798 = 0x54414354;
    g_710197679C = 0x41434D50;
    g_71019767A0 = 0x49434D50;
    g_71019767A4 = RegisterType(0xEFAF4378, (const void*)&F_71007E4190,
                                (const void*)&F_710070B190);  // hot
}
