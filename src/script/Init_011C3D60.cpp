// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019BDAF4;  // 0x71019BDAF4
extern u32 g_71019BDAF8;  // 0x71019BDAF8
extern u32 g_71019BDAFC;  // 0x71019BDAFC
extern u32 g_71019BDB00;  // 0x71019BDB00
extern u32 g_71019BDB04;  // 0x71019BDB04
extern u32 g_71019BDB08;  // 0x71019BDB08
extern u32 g_71019BDB0C;  // 0x71019BDB0C
extern u32 g_71019BDB10;  // 0x71019BDB10
extern u32 g_71019BDB14;  // 0x71019BDB14
extern u32 g_71019BDB18;  // 0x71019BDB18
extern u32 g_71019BDB1C;  // 0x71019BDB1C
extern u32 g_71019BDB20;  // 0x71019BDB20
extern u32 g_71019BDB24;  // 0x71019BDB24
extern u32 g_71019BDB28;  // 0x71019BDB28
extern u32 g_71019BDB2C;  // 0x71019BDB2C
extern bool g_71019BDB30;  // 0x71019BDB30
void F_710086B790(void*) __asm__("Fn_710086B790");
void F_71007B0170(void*) __asm__("Fn_71007B0170");

// 0x71011C3D60
void Init_011C3D60() {
    g_71019BDAF4 = 0;
    g_71019BDAF8 = 0x54484B41;
    g_71019BDAFC = 0x434F4D50;
    g_71019BDB00 = 0x54454D50;
    g_71019BDB04 = 0;
    g_71019BDB08 = 0x41435456;
    g_71019BDB0C = 0x49435456;
    g_71019BDB10 = 0;
    g_71019BDB14 = 0x41435456;
    g_71019BDB18 = 0x49435456;
    g_71019BDB1C = 0x5844454C;
    g_71019BDB20 = 0x4C414354;
    g_71019BDB24 = 0x54414354;
    g_71019BDB28 = 0x41434D50;
    g_71019BDB2C = 0x49434D50;
    g_71019BDB30 = RegisterType(0x52323AAC, (const void*)&F_710086B790,
                                (const void*)&F_71007B0170);  // hot
}
