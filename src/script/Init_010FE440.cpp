// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_710198E718;  // 0x710198E718
extern u32 g_710198E71C;  // 0x710198E71C
extern u32 g_710198E720;  // 0x710198E720
extern u32 g_710198E724;  // 0x710198E724
extern u32 g_710198E728;  // 0x710198E728
extern u32 g_710198E72C;  // 0x710198E72C
extern u32 g_710198E730;  // 0x710198E730
extern u32 g_710198E734;  // 0x710198E734
extern u32 g_710198E738;  // 0x710198E738
extern u32 g_710198E73C;  // 0x710198E73C
extern u32 g_710198E740;  // 0x710198E740
extern u32 g_710198E744;  // 0x710198E744
extern u32 g_710198E748;  // 0x710198E748
extern u32 g_710198E74C;  // 0x710198E74C
extern u32 g_710198E750;  // 0x710198E750
extern bool g_710198E754;  // 0x710198E754
void F_7100C70250(void*) __asm__("fn_7100C70250");
void F_71010FDCD0(void*) __asm__("_Z25SkipPropsSizeAlign10FDCD0R12CInputStream");

// 0x71010FE440
void Init_010FE440() {
    g_710198E718 = 0;
    g_710198E71C = 0x54484B41;
    g_710198E720 = 0x434F4D50;
    g_710198E724 = 0x54454D50;
    g_710198E728 = 0;
    g_710198E72C = 0x41435456;
    g_710198E730 = 0x49435456;
    g_710198E734 = 0;
    g_710198E738 = 0x41435456;
    g_710198E73C = 0x49435456;
    g_710198E740 = 0x5844454C;
    g_710198E744 = 0x4C414354;
    g_710198E748 = 0x54414354;
    g_710198E74C = 0x41434D50;
    g_710198E750 = 0x49434D50;
    g_710198E754 = RegisterType(0xFD6AB794, (const void*)&F_7100C70250,
                                (const void*)&F_71010FDCD0);  // hot
}
