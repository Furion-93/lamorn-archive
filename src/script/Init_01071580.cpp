// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101978748;  // 0x7101978748
extern u32 g_710197874C;  // 0x710197874C
extern u32 g_7101978750;  // 0x7101978750
extern u32 g_7101978754;  // 0x7101978754
extern u32 g_7101978758;  // 0x7101978758
extern u32 g_710197875C;  // 0x710197875C
extern u32 g_7101978760;  // 0x7101978760
extern u32 g_7101978764;  // 0x7101978764
extern u32 g_7101978768;  // 0x7101978768
extern u32 g_710197876C;  // 0x710197876C
extern u32 g_7101978770;  // 0x7101978770
extern u32 g_7101978774;  // 0x7101978774
extern u32 g_7101978778;  // 0x7101978778
extern u32 g_710197877C;  // 0x710197877C
extern u32 g_7101978780;  // 0x7101978780
extern bool g_7101978784;  // 0x7101978784
void F_7100A6ED60(void*) __asm__("Fn_7100A6ED60");
void F_71009D8E70(void*) __asm__("Fn_71009D8E70");

// 0x7101071580
void Init_01071580() {
    g_7101978748 = 0;
    g_710197874C = 0x54484B41;
    g_7101978750 = 0x434F4D50;
    g_7101978754 = 0x54454D50;
    g_7101978758 = 0;
    g_710197875C = 0x41435456;
    g_7101978760 = 0x49435456;
    g_7101978764 = 0;
    g_7101978768 = 0x41435456;
    g_710197876C = 0x49435456;
    g_7101978770 = 0x5844454C;
    g_7101978774 = 0x4C414354;
    g_7101978778 = 0x54414354;
    g_710197877C = 0x41434D50;
    g_7101978780 = 0x49434D50;
    g_7101978784 = RegisterType(0x5985296C, (const void*)&F_7100A6ED60,
                                (const void*)&F_71009D8E70);  // hot
}
