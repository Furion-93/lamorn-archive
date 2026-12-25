// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_7101987764;  // 0x7101987764
extern u32 g_7101987728;  // 0x7101987728
extern u32 g_710198772C;  // 0x710198772C
extern u32 g_7101987730;  // 0x7101987730
extern u32 g_7101987734;  // 0x7101987734
extern u32 g_7101987738;  // 0x7101987738
extern u32 g_710198773C;  // 0x710198773C
extern u32 g_7101987740;  // 0x7101987740
extern u32 g_7101987744;  // 0x7101987744
extern u32 g_7101987748;  // 0x7101987748
extern u32 g_710198774C;  // 0x710198774C
extern u32 g_7101987750;  // 0x7101987750
extern u32 g_7101987754;  // 0x7101987754
extern u32 g_7101987758;  // 0x7101987758
extern u32 g_710198775C;  // 0x710198775C
extern u32 g_7101987760;  // 0x7101987760
extern bool g_710198776C;  // 0x710198776C
void F_71010C0300(void*) __asm__("Fn_71010C0300");
void F_71010C03A0(void*) __asm__("Fn_71010C03A0");

// 0x71010C1110
void Init_010C1110() {
    g_7101987728 = 0;
    g_710198772C = 0x54484B41;
    g_7101987730 = 0x434F4D50;
    g_7101987734 = 0x54454D50;
    g_7101987738 = 0;
    g_710198773C = 0x41435456;
    g_7101987740 = 0x49435456;
    g_7101987744 = 0;
    g_7101987748 = 0x41435456;
    g_710198774C = 0x49435456;
    g_7101987750 = 0x5844454C;
    g_7101987754 = 0x4C414354;
    g_7101987758 = 0x54414354;
    g_710198775C = 0x41434D50;
    g_7101987760 = 0x49434D50;
    g_7101987764 = 0xFFFFFFFFFFFFFFFF;
    g_710198776C = RegisterType(0xC79BA739, (const void*)&F_71010C0300,
                                (const void*)&F_71010C03A0);  // hot
}
