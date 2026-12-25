// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101978A7C;  // 0x7101978A7C
extern u32 g_7101978A80;  // 0x7101978A80
extern u32 g_7101978A84;  // 0x7101978A84
extern u32 g_7101978A88;  // 0x7101978A88
extern u32 g_7101978A8C;  // 0x7101978A8C
extern u32 g_7101978A90;  // 0x7101978A90
extern u32 g_7101978A94;  // 0x7101978A94
extern u32 g_7101978A98;  // 0x7101978A98
extern u32 g_7101978A9C;  // 0x7101978A9C
extern u32 g_7101978AA0;  // 0x7101978AA0
extern u32 g_7101978AA4;  // 0x7101978AA4
extern u32 g_7101978AA8;  // 0x7101978AA8
extern u32 g_7101978AAC;  // 0x7101978AAC
extern u32 g_7101978AB0;  // 0x7101978AB0
extern u32 g_7101978AB4;  // 0x7101978AB4
extern bool g_7101978AB8;  // 0x7101978AB8
void F_710093AEE0(void*) __asm__("Fn_710093AEE0");
void F_7100992A20(void*) __asm__("Fn_7100992A20");

// 0x7101076DA0
void Init_01076DA0() {
    g_7101978A7C = 0;
    g_7101978A80 = 0x54484B41;
    g_7101978A84 = 0x434F4D50;
    g_7101978A88 = 0x54454D50;
    g_7101978A8C = 0;
    g_7101978A90 = 0x41435456;
    g_7101978A94 = 0x49435456;
    g_7101978A98 = 0;
    g_7101978A9C = 0x41435456;
    g_7101978AA0 = 0x49435456;
    g_7101978AA4 = 0x5844454C;
    g_7101978AA8 = 0x4C414354;
    g_7101978AAC = 0x54414354;
    g_7101978AB0 = 0x41434D50;
    g_7101978AB4 = 0x49434D50;
    g_7101978AB8 = RegisterType(0xC7DF44C3, (const void*)&F_710093AEE0,
                                (const void*)&F_7100992A20);  // hot
}
