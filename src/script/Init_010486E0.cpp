// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019750F8;  // 0x71019750F8
extern u32 g_71019750FC;  // 0x71019750FC
extern u32 g_7101975100;  // 0x7101975100
extern u32 g_7101975104;  // 0x7101975104
extern u32 g_7101975108;  // 0x7101975108
extern u32 g_710197510C;  // 0x710197510C
extern u32 g_7101975110;  // 0x7101975110
extern u32 g_7101975114;  // 0x7101975114
extern u32 g_7101975118;  // 0x7101975118
extern u32 g_710197511C;  // 0x710197511C
extern u32 g_7101975120;  // 0x7101975120
extern u32 g_7101975124;  // 0x7101975124
extern u32 g_7101975128;  // 0x7101975128
extern u32 g_710197512C;  // 0x710197512C
extern u32 g_7101975130;  // 0x7101975130
extern bool g_7101975134;  // 0x7101975134
void F_7100A6D3F0(void*) __asm__("Fn_7100A6D3F0");
void F_7100A0EE20(void*) __asm__("Fn_7100A0EE20");

// 0x71010486E0
void Init_010486E0() {
    g_71019750F8 = 0;
    g_71019750FC = 0x54484B41;
    g_7101975100 = 0x434F4D50;
    g_7101975104 = 0x54454D50;
    g_7101975108 = 0;
    g_710197510C = 0x41435456;
    g_7101975110 = 0x49435456;
    g_7101975114 = 0;
    g_7101975118 = 0x41435456;
    g_710197511C = 0x49435456;
    g_7101975120 = 0x5844454C;
    g_7101975124 = 0x4C414354;
    g_7101975128 = 0x54414354;
    g_710197512C = 0x41434D50;
    g_7101975130 = 0x49434D50;
    g_7101975134 = RegisterType(0x22647F6F, (const void*)&F_7100A6D3F0,
                                (const void*)&F_7100A0EE20);  // hot
}
