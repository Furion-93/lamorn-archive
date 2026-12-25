// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_710197896C;  // 0x710197896C
extern u64a4 g_7101978974;  // 0x7101978974
extern u32 g_710197897C;  // 0x710197897C
extern u32 g_7101978980;  // 0x7101978980
extern u32 g_7101978984;  // 0x7101978984
extern u32 g_7101978988;  // 0x7101978988
extern u32 g_710197898C;  // 0x710197898C
extern u32 g_7101978990;  // 0x7101978990
extern u32 g_7101978994;  // 0x7101978994
extern u32 g_7101978998;  // 0x7101978998
extern u32 g_710197899C;  // 0x710197899C
extern u32 g_71019789A4;  // 0x71019789A4
extern u32 g_71019789A8;  // 0x71019789A8
extern u32 g_71019789A0;  // 0x71019789A0
extern u32 g_71019789AC;  // 0x71019789AC
extern u32 g_71019789B0;  // 0x71019789B0
extern u32 g_71019789B4;  // 0x71019789B4
extern bool g_71019789B8;  // 0x71019789B8
void F_71007ED7B0(void*) __asm__("Fn_71007ED7B0");
void F_7100723210(void*) __asm__("Fn_7100723210");

// 0x71010754D0
void Init_010754D0() {
    g_710197897C = 0;
    g_710197896C = 0xFFFFFFFFFFFFFFFF;
    g_7101978974 = 0xFFFFFFFFFFFFFFFF;
    g_7101978980 = 0x54484B41;
    g_7101978984 = 0x434F4D50;
    g_7101978988 = 0x54454D50;
    g_710197898C = 0;
    g_7101978990 = 0x41435456;
    g_7101978994 = 0x49435456;
    g_7101978998 = 0;
    g_710197899C = 0x41435456;
    g_71019789A4 = 0x5844454C;
    g_71019789A8 = 0x4C414354;
    g_71019789A0 = 0x49435456;
    g_71019789AC = 0x54414354;
    g_71019789B0 = 0x41434D50;
    g_71019789B4 = 0x49434D50;
    g_71019789B8 = RegisterType(0xC04C05D, (const void*)&F_71007ED7B0,
                                (const void*)&F_7100723210);  // hot
}
