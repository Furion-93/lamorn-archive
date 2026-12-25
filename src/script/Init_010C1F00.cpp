// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101987770;  // 0x7101987770
extern u32 g_7101987774;  // 0x7101987774
extern u32 g_7101987778;  // 0x7101987778
extern u32 g_710198777C;  // 0x710198777C
extern u32 g_7101987780;  // 0x7101987780
extern u32 g_7101987784;  // 0x7101987784
extern u32 g_7101987788;  // 0x7101987788
extern u32 g_710198778C;  // 0x710198778C
extern u32 g_7101987790;  // 0x7101987790
extern u32 g_7101987794;  // 0x7101987794
extern u32 g_7101987798;  // 0x7101987798
extern u32 g_710198779C;  // 0x710198779C
extern u32 g_71019877A0;  // 0x71019877A0
extern u32 g_71019877A4;  // 0x71019877A4
extern u32 g_71019877A8;  // 0x71019877A8
extern bool g_71019877AC;  // 0x71019877AC
void F_71010C12B0(void*) __asm__("Fn_71010C12B0");
void F_71010C1350(void*) __asm__("Fn_71010C1350");

// 0x71010C1F00
void Init_010C1F00() {
    g_7101987770 = 0;
    g_7101987774 = 0x54484B41;
    g_7101987778 = 0x434F4D50;
    g_710198777C = 0x54454D50;
    g_7101987780 = 0;
    g_7101987784 = 0x41435456;
    g_7101987788 = 0x49435456;
    g_710198778C = 0;
    g_7101987790 = 0x41435456;
    g_7101987794 = 0x49435456;
    g_7101987798 = 0x5844454C;
    g_710198779C = 0x4C414354;
    g_71019877A0 = 0x54414354;
    g_71019877A4 = 0x41434D50;
    g_71019877A8 = 0x49434D50;
    g_71019877AC = RegisterType(0xB1503217, (const void*)&F_71010C12B0,
                                (const void*)&F_71010C1350);  // hot
}
