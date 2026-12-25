// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101A8A768;  // 0x7101A8A768
extern u32 g_7101A8A76C;  // 0x7101A8A76C
extern u32 g_7101A8A770;  // 0x7101A8A770
extern u32 g_7101A8A774;  // 0x7101A8A774
extern u32 g_7101A8A778;  // 0x7101A8A778
extern u32 g_7101A8A77C;  // 0x7101A8A77C
extern u32 g_7101A8A780;  // 0x7101A8A780
extern u32 g_7101A8A784;  // 0x7101A8A784
extern u32 g_7101A8A788;  // 0x7101A8A788
extern u32 g_7101A8A78C;  // 0x7101A8A78C
extern u32 g_7101A8A790;  // 0x7101A8A790
extern u32 g_7101A8A794;  // 0x7101A8A794
extern u32 g_7101A8A798;  // 0x7101A8A798
extern u32 g_7101A8A79C;  // 0x7101A8A79C
extern u32 g_7101A8A7A0;  // 0x7101A8A7A0
extern bool g_7101A8A7A4;  // 0x7101A8A7A4
void F_7100AB2980(void*) __asm__("Fn_7100AB2980");
void F_7100ACF6F0(void*) __asm__("Fn_7100ACF6F0");

// 0x71012ED530
void Init_012ED530() {
    g_7101A8A768 = 0;
    g_7101A8A76C = 0x54484B41;
    g_7101A8A770 = 0x434F4D50;
    g_7101A8A774 = 0x54454D50;
    g_7101A8A778 = 0;
    g_7101A8A77C = 0x41435456;
    g_7101A8A780 = 0x49435456;
    g_7101A8A784 = 0;
    g_7101A8A788 = 0x41435456;
    g_7101A8A78C = 0x49435456;
    g_7101A8A790 = 0x5844454C;
    g_7101A8A794 = 0x4C414354;
    g_7101A8A798 = 0x54414354;
    g_7101A8A79C = 0x41434D50;
    g_7101A8A7A0 = 0x49434D50;
    g_7101A8A7A4 = RegisterLocalType(0xB10CE8D1, (const void*)&F_7100AB2980,
                                     (const void*)&F_7100ACF6F0);  // hot
}
