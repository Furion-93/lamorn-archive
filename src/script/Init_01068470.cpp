// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101976668;  // 0x7101976668
extern u32 g_710197666C;  // 0x710197666C
extern u32 g_7101976670;  // 0x7101976670
extern u32 g_7101976674;  // 0x7101976674
extern u32 g_7101976678;  // 0x7101976678
extern u32 g_710197667C;  // 0x710197667C
extern u32 g_7101976680;  // 0x7101976680
extern u32 g_7101976684;  // 0x7101976684
extern u32 g_7101976688;  // 0x7101976688
extern u32 g_710197668C;  // 0x710197668C
extern u32 g_7101976690;  // 0x7101976690
extern u32 g_7101976694;  // 0x7101976694
extern u32 g_7101976698;  // 0x7101976698
extern u32 g_710197669C;  // 0x710197669C
extern u32 g_71019766A0;  // 0x71019766A0
extern bool g_71019766A4;  // 0x71019766A4
void F_710093B270(void*) __asm__("Fn_710093B270");
void F_7100963440(void*) __asm__("Fn_7100963440");

// 0x7101068470
void Init_01068470() {
    g_7101976668 = 0;
    g_710197666C = 0x54484B41;
    g_7101976670 = 0x434F4D50;
    g_7101976674 = 0x54454D50;
    g_7101976678 = 0;
    g_710197667C = 0x41435456;
    g_7101976680 = 0x49435456;
    g_7101976684 = 0;
    g_7101976688 = 0x41435456;
    g_710197668C = 0x49435456;
    g_7101976690 = 0x5844454C;
    g_7101976694 = 0x4C414354;
    g_7101976698 = 0x54414354;
    g_710197669C = 0x41434D50;
    g_71019766A0 = 0x49434D50;
    g_71019766A4 = RegisterType(0xB3D97BDF, (const void*)&F_710093B270,
                                (const void*)&F_7100963440);  // hot
}
