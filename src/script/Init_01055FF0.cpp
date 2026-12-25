// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101975978;  // 0x7101975978
extern u32 g_710197597C;  // 0x710197597C
extern u32 g_7101975980;  // 0x7101975980
extern u32 g_7101975984;  // 0x7101975984
extern u32 g_7101975988;  // 0x7101975988
extern u32 g_710197598C;  // 0x710197598C
extern u32 g_7101975990;  // 0x7101975990
extern u32 g_7101975994;  // 0x7101975994
extern u32 g_7101975998;  // 0x7101975998
extern u32 g_710197599C;  // 0x710197599C
extern u32 g_71019759A0;  // 0x71019759A0
extern u32 g_71019759A4;  // 0x71019759A4
extern u32 g_71019759A8;  // 0x71019759A8
extern u32 g_71019759AC;  // 0x71019759AC
extern u32 g_71019759B0;  // 0x71019759B0
extern bool g_71019759B4;  // 0x71019759B4
void F_7101055A30(void*) __asm__("Fn_7101055A30");
void F_7101055AD0(void*) __asm__("Fn_7101055AD0");

// 0x7101055FF0
void Init_01055FF0() {
    g_7101975978 = 0;
    g_710197597C = 0x54484B41;
    g_7101975980 = 0x434F4D50;
    g_7101975984 = 0x54454D50;
    g_7101975988 = 0;
    g_710197598C = 0x41435456;
    g_7101975990 = 0x49435456;
    g_7101975994 = 0;
    g_7101975998 = 0x41435456;
    g_710197599C = 0x49435456;
    g_71019759A0 = 0x5844454C;
    g_71019759A4 = 0x4C414354;
    g_71019759A8 = 0x54414354;
    g_71019759AC = 0x41434D50;
    g_71019759B0 = 0x49434D50;
    g_71019759B4 = RegisterType(0x844456C, (const void*)&F_7101055A30,
                                (const void*)&F_7101055AD0);  // hot
}
