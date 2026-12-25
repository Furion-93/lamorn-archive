// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019789FC;  // 0x71019789FC
extern u32 g_7101978A00;  // 0x7101978A00
extern u32 g_7101978A04;  // 0x7101978A04
extern u32 g_7101978A08;  // 0x7101978A08
extern u32 g_7101978A0C;  // 0x7101978A0C
extern u32 g_7101978A10;  // 0x7101978A10
extern u32 g_7101978A14;  // 0x7101978A14
extern u32 g_7101978A18;  // 0x7101978A18
extern u32 g_7101978A1C;  // 0x7101978A1C
extern u32 g_7101978A20;  // 0x7101978A20
extern u32 g_7101978A24;  // 0x7101978A24
extern u32 g_7101978A28;  // 0x7101978A28
extern u32 g_7101978A2C;  // 0x7101978A2C
extern u32 g_7101978A30;  // 0x7101978A30
extern u32 g_7101978A34;  // 0x7101978A34
extern bool g_7101978A38;  // 0x7101978A38
void F_71009008D0(void*) __asm__("Fn_71009008D0");
void F_710090B070(void*) __asm__("Fn_710090B070");

// 0x7101076010
void Init_01076010() {
    g_71019789FC = 0;
    g_7101978A00 = 0x54484B41;
    g_7101978A04 = 0x434F4D50;
    g_7101978A08 = 0x54454D50;
    g_7101978A0C = 0;
    g_7101978A10 = 0x41435456;
    g_7101978A14 = 0x49435456;
    g_7101978A18 = 0;
    g_7101978A1C = 0x41435456;
    g_7101978A20 = 0x49435456;
    g_7101978A24 = 0x5844454C;
    g_7101978A28 = 0x4C414354;
    g_7101978A2C = 0x54414354;
    g_7101978A30 = 0x41434D50;
    g_7101978A34 = 0x49434D50;
    g_7101978A38 = RegisterType(0x48922D78, (const void*)&F_71009008D0,
                                (const void*)&F_710090B070);  // hot
}
