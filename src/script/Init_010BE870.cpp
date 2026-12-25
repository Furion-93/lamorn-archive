// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101987628;  // 0x7101987628
extern u32 g_710198762C;  // 0x710198762C
extern u32 g_7101987630;  // 0x7101987630
extern u32 g_7101987634;  // 0x7101987634
extern u32 g_7101987638;  // 0x7101987638
extern u32 g_710198763C;  // 0x710198763C
extern u32 g_7101987640;  // 0x7101987640
extern u32 g_7101987644;  // 0x7101987644
extern u32 g_7101987648;  // 0x7101987648
extern u32 g_710198764C;  // 0x710198764C
extern u32 g_7101987650;  // 0x7101987650
extern u32 g_7101987654;  // 0x7101987654
extern u32 g_7101987658;  // 0x7101987658
extern u32 g_710198765C;  // 0x710198765C
extern u32 g_7101987660;  // 0x7101987660
extern bool g_7101987664;  // 0x7101987664
void F_7100836510(void*) __asm__("Fn_7100836510");
void F_71008F6790(void*) __asm__("Fn_71008F6790");

// 0x71010BE870
void Init_010BE870() {
    g_7101987628 = 0;
    g_710198762C = 0x54484B41;
    g_7101987630 = 0x434F4D50;
    g_7101987634 = 0x54454D50;
    g_7101987638 = 0;
    g_710198763C = 0x41435456;
    g_7101987640 = 0x49435456;
    g_7101987644 = 0;
    g_7101987648 = 0x41435456;
    g_710198764C = 0x49435456;
    g_7101987650 = 0x5844454C;
    g_7101987654 = 0x4C414354;
    g_7101987658 = 0x54414354;
    g_710198765C = 0x41434D50;
    g_7101987660 = 0x49434D50;
    g_7101987664 = RegisterType(0xE0368B3F, (const void*)&F_7100836510,
                                (const void*)&F_71008F6790);  // hot
}
