// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101984738;  // 0x7101984738
extern u32 g_710198473C;  // 0x710198473C
extern u32 g_7101984740;  // 0x7101984740
extern u32 g_7101984744;  // 0x7101984744
extern u32 g_7101984748;  // 0x7101984748
extern u32 g_710198474C;  // 0x710198474C
extern u32 g_7101984750;  // 0x7101984750
extern u32 g_7101984754;  // 0x7101984754
extern u32 g_7101984758;  // 0x7101984758
extern u32 g_710198475C;  // 0x710198475C
extern u32 g_7101984760;  // 0x7101984760
extern u32 g_7101984764;  // 0x7101984764
extern u32 g_7101984768;  // 0x7101984768
extern u32 g_710198476C;  // 0x710198476C
extern u32 g_7101984770;  // 0x7101984770
extern bool g_7101984774;  // 0x7101984774
void F_7100758FA0(void*) __asm__("Fn_7100758FA0");
void F_7100673190(void*) __asm__("Fn_7100673190");

// 0x7101097FC0
void Init_01097FC0() {
    g_7101984738 = 0;
    g_710198473C = 0x54484B41;
    g_7101984740 = 0x434F4D50;
    g_7101984744 = 0x54454D50;
    g_7101984748 = 0;
    g_710198474C = 0x41435456;
    g_7101984750 = 0x49435456;
    g_7101984754 = 0;
    g_7101984758 = 0x41435456;
    g_710198475C = 0x49435456;
    g_7101984760 = 0x5844454C;
    g_7101984764 = 0x4C414354;
    g_7101984768 = 0x54414354;
    g_710198476C = 0x41434D50;
    g_7101984770 = 0x49434D50;
    g_7101984774 = RegisterType(0x20AB2EA4, (const void*)&F_7100758FA0,
                                (const void*)&F_7100673190);  // hot
}
