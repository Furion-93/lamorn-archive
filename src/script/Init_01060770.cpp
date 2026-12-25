// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019760F0;  // 0x71019760F0
extern u32 g_71019760F4;  // 0x71019760F4
extern u32 g_71019760F8;  // 0x71019760F8
extern u32 g_71019760FC;  // 0x71019760FC
extern u32 g_7101976100;  // 0x7101976100
extern u32 g_7101976104;  // 0x7101976104
extern u32 g_7101976108;  // 0x7101976108
extern u32 g_710197610C;  // 0x710197610C
extern u32 g_7101976110;  // 0x7101976110
extern u32 g_7101976114;  // 0x7101976114
extern u32 g_7101976118;  // 0x7101976118
extern u32 g_710197611C;  // 0x710197611C
extern u32 g_7101976120;  // 0x7101976120
extern u32 g_7101976124;  // 0x7101976124
extern u32 g_7101976128;  // 0x7101976128
extern bool g_710197612C;  // 0x710197612C
void F_7100C54A80(void*) __asm__("Fn_7100C54A80");
void F_71010602B0(void*) __asm__("fn_71010602B0");

// 0x7101060770
void Init_01060770() {
    g_71019760F0 = 0;
    g_71019760F4 = 0x54484B41;
    g_71019760F8 = 0x434F4D50;
    g_71019760FC = 0x54454D50;
    g_7101976100 = 0;
    g_7101976104 = 0x41435456;
    g_7101976108 = 0x49435456;
    g_710197610C = 0;
    g_7101976110 = 0x41435456;
    g_7101976114 = 0x49435456;
    g_7101976118 = 0x5844454C;
    g_710197611C = 0x4C414354;
    g_7101976120 = 0x54414354;
    g_7101976124 = 0x41434D50;
    g_7101976128 = 0x49434D50;
    g_710197612C = RegisterType(0xCEAE520, (const void*)&F_7100C54A80,
                                (const void*)&F_71010602B0);  // hot
}
