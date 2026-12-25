// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019759F8;  // 0x71019759F8
extern u32 g_71019759FC;  // 0x71019759FC
extern u32 g_7101975A00;  // 0x7101975A00
extern u32 g_7101975A04;  // 0x7101975A04
extern u32 g_7101975A08;  // 0x7101975A08
extern u32 g_7101975A0C;  // 0x7101975A0C
extern u32 g_7101975A10;  // 0x7101975A10
extern u32 g_7101975A14;  // 0x7101975A14
extern u32 g_7101975A18;  // 0x7101975A18
extern u32 g_7101975A1C;  // 0x7101975A1C
extern u32 g_7101975A20;  // 0x7101975A20
extern u32 g_7101975A24;  // 0x7101975A24
extern u32 g_7101975A28;  // 0x7101975A28
extern u32 g_7101975A2C;  // 0x7101975A2C
extern u32 g_7101975A30;  // 0x7101975A30
extern bool g_7101975A34;  // 0x7101975A34
void F_71008B05F0(void*) __asm__("Fn_71008B05F0");
void F_71008EC880(void*) __asm__("Fn_71008EC880");

// 0x7101056C90
void Init_01056C90() {
    g_71019759F8 = 0;
    g_71019759FC = 0x54484B41;
    g_7101975A00 = 0x434F4D50;
    g_7101975A04 = 0x54454D50;
    g_7101975A08 = 0;
    g_7101975A0C = 0x41435456;
    g_7101975A10 = 0x49435456;
    g_7101975A14 = 0;
    g_7101975A18 = 0x41435456;
    g_7101975A1C = 0x49435456;
    g_7101975A20 = 0x5844454C;
    g_7101975A24 = 0x4C414354;
    g_7101975A28 = 0x54414354;
    g_7101975A2C = 0x41434D50;
    g_7101975A30 = 0x49434D50;
    g_7101975A34 = RegisterType(0xA3456F31, (const void*)&F_71008B05F0,
                                (const void*)&F_71008EC880);  // hot
}
