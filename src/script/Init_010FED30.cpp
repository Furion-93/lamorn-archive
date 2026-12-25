// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_710198E758;  // 0x710198E758
extern u32 g_710198E75C;  // 0x710198E75C
extern u32 g_710198E760;  // 0x710198E760
extern u32 g_710198E764;  // 0x710198E764
extern u32 g_710198E768;  // 0x710198E768
extern u32 g_710198E76C;  // 0x710198E76C
extern u32 g_710198E770;  // 0x710198E770
extern u32 g_710198E774;  // 0x710198E774
extern u32 g_710198E778;  // 0x710198E778
extern u32 g_710198E77C;  // 0x710198E77C
extern u32 g_710198E780;  // 0x710198E780
extern u32 g_710198E784;  // 0x710198E784
extern u32 g_710198E788;  // 0x710198E788
extern u32 g_710198E78C;  // 0x710198E78C
extern u32 g_710198E790;  // 0x710198E790
extern bool g_710198E794;  // 0x710198E794
void F_7100C706B0(void*) __asm__("fn_7100C706B0");
void F_71010FE5D0(void*) __asm__("_Z25SkipPropsSizeAlign10FE5D0R12CInputStream");

// 0x71010FED30
void Init_010FED30() {
    g_710198E758 = 0;
    g_710198E75C = 0x54484B41;
    g_710198E760 = 0x434F4D50;
    g_710198E764 = 0x54454D50;
    g_710198E768 = 0;
    g_710198E76C = 0x41435456;
    g_710198E770 = 0x49435456;
    g_710198E774 = 0;
    g_710198E778 = 0x41435456;
    g_710198E77C = 0x49435456;
    g_710198E780 = 0x5844454C;
    g_710198E784 = 0x4C414354;
    g_710198E788 = 0x54414354;
    g_710198E78C = 0x41434D50;
    g_710198E790 = 0x49434D50;
    g_710198E794 = RegisterType(0xAE78BA5F, (const void*)&F_7100C706B0,
                                (const void*)&F_71010FE5D0);  // hot
}
