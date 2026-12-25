// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101975638;  // 0x7101975638
extern u32 g_710197563C;  // 0x710197563C
extern u32 g_7101975640;  // 0x7101975640
extern u32 g_7101975644;  // 0x7101975644
extern u32 g_7101975648;  // 0x7101975648
extern u32 g_710197564C;  // 0x710197564C
extern u32 g_7101975650;  // 0x7101975650
extern u32 g_7101975654;  // 0x7101975654
extern u32 g_7101975658;  // 0x7101975658
extern u32 g_710197565C;  // 0x710197565C
extern u32 g_7101975660;  // 0x7101975660
extern u32 g_7101975664;  // 0x7101975664
extern u32 g_7101975668;  // 0x7101975668
extern u32 g_710197566C;  // 0x710197566C
extern u32 g_7101975670;  // 0x7101975670
extern bool g_7101975674;  // 0x7101975674
void F_7101050E10(void*) __asm__("Fn_7101050E10");
void F_7101050EB0(void*) __asm__("Fn_7101050EB0");

// 0x71010513E0
void Init_010513E0() {
    g_7101975638 = 0;
    g_710197563C = 0x54484B41;
    g_7101975640 = 0x434F4D50;
    g_7101975644 = 0x54454D50;
    g_7101975648 = 0;
    g_710197564C = 0x41435456;
    g_7101975650 = 0x49435456;
    g_7101975654 = 0;
    g_7101975658 = 0x41435456;
    g_710197565C = 0x49435456;
    g_7101975660 = 0x5844454C;
    g_7101975664 = 0x4C414354;
    g_7101975668 = 0x54414354;
    g_710197566C = 0x41434D50;
    g_7101975670 = 0x49434D50;
    g_7101975674 = RegisterType(0x5E30A685, (const void*)&F_7101050E10,
                                (const void*)&F_7101050EB0);  // hot
}
