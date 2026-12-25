// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_7101979788;  // 0x7101979788
extern u64a4 g_7101979790;  // 0x7101979790
extern u32 g_710197974C;  // 0x710197974C
extern u32 g_7101979750;  // 0x7101979750
extern u32 g_7101979754;  // 0x7101979754
extern u32 g_7101979758;  // 0x7101979758
extern u32 g_710197975C;  // 0x710197975C
extern u32 g_7101979760;  // 0x7101979760
extern u32 g_7101979764;  // 0x7101979764
extern u32 g_7101979768;  // 0x7101979768
extern u32 g_710197976C;  // 0x710197976C
extern u32 g_7101979770;  // 0x7101979770
extern u32 g_7101979774;  // 0x7101979774
extern u32 g_7101979778;  // 0x7101979778
extern u32 g_710197977C;  // 0x710197977C
extern u32 g_7101979780;  // 0x7101979780
extern u32 g_7101979784;  // 0x7101979784
extern bool g_7101979798;  // 0x7101979798
void F_7100ABE1F0(void*) __asm__("Fn_7100ABE1F0");
void F_7100A76E60(void*) __asm__("Fn_7100A76E60");

// 0x710108EE60
void Init_0108EE60() {
    g_710197974C = 0;
    g_7101979750 = 0x54484B41;
    g_7101979754 = 0x434F4D50;
    g_7101979758 = 0x54454D50;
    g_710197975C = 0;
    g_7101979760 = 0x41435456;
    g_7101979764 = 0x49435456;
    g_7101979768 = 0;
    g_710197976C = 0x41435456;
    g_7101979770 = 0x49435456;
    g_7101979774 = 0x5844454C;
    g_7101979778 = 0x4C414354;
    g_710197977C = 0x54414354;
    g_7101979780 = 0x41434D50;
    g_7101979784 = 0x49434D50;
    g_7101979788 = 0xFFFFFFFFFFFFFFFF;
    g_7101979790 = 0xFFFFFFFFFFFFFFFF;
    g_7101979798 = RegisterType(0xC759536C, (const void*)&F_7100ABE1F0,
                                (const void*)&F_7100A76E60);  // hot
}
