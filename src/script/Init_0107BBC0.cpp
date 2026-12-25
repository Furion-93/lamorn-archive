// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101978D7C;  // 0x7101978D7C
extern u32 g_7101978D80;  // 0x7101978D80
extern u32 g_7101978D84;  // 0x7101978D84
extern u32 g_7101978D88;  // 0x7101978D88
extern u32 g_7101978D8C;  // 0x7101978D8C
extern u32 g_7101978D90;  // 0x7101978D90
extern u32 g_7101978D94;  // 0x7101978D94
extern u32 g_7101978D98;  // 0x7101978D98
extern u32 g_7101978D9C;  // 0x7101978D9C
extern u32 g_7101978DA0;  // 0x7101978DA0
extern u32 g_7101978DA4;  // 0x7101978DA4
extern u32 g_7101978DA8;  // 0x7101978DA8
extern u32 g_7101978DAC;  // 0x7101978DAC
extern u32 g_7101978DB0;  // 0x7101978DB0
extern u32 g_7101978DB4;  // 0x7101978DB4
extern bool g_7101978DB8;  // 0x7101978DB8
void F_7100C58630(void*) __asm__("fn_7100C58630");
void F_710107B600(void*) __asm__("fn_710107B600");

// 0x710107BBC0
void Init_0107BBC0() {
    g_7101978D7C = 0;
    g_7101978D80 = 0x54484B41;
    g_7101978D84 = 0x434F4D50;
    g_7101978D88 = 0x54454D50;
    g_7101978D8C = 0;
    g_7101978D90 = 0x41435456;
    g_7101978D94 = 0x49435456;
    g_7101978D98 = 0;
    g_7101978D9C = 0x41435456;
    g_7101978DA0 = 0x49435456;
    g_7101978DA4 = 0x5844454C;
    g_7101978DA8 = 0x4C414354;
    g_7101978DAC = 0x54414354;
    g_7101978DB0 = 0x41434D50;
    g_7101978DB4 = 0x49434D50;
    g_7101978DB8 = RegisterType(0x5FD86DF6, (const void*)&F_7100C58630,
                                (const void*)&F_710107B600);  // hot
}
