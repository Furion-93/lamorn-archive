// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_710199909C;  // 0x710199909C
extern u32 g_71019990A0;  // 0x71019990A0
extern u32 g_71019990A4;  // 0x71019990A4
extern u32 g_71019990A8;  // 0x71019990A8
extern u32 g_71019990AC;  // 0x71019990AC
extern u32 g_71019990B0;  // 0x71019990B0
extern u32 g_71019990B4;  // 0x71019990B4
extern u32 g_71019990B8;  // 0x71019990B8
extern u32 g_71019990BC;  // 0x71019990BC
extern u32 g_71019990C0;  // 0x71019990C0
extern u32 g_71019990C4;  // 0x71019990C4
extern u32 g_71019990C8;  // 0x71019990C8
extern u32 g_71019990CC;  // 0x71019990CC
extern u32 g_71019990D0;  // 0x71019990D0
extern u32 g_71019990D4;  // 0x71019990D4
extern bool g_71019990D8;  // 0x71019990D8
void F_71007E7C30(void*) __asm__("Fn_71007E7C30");
void F_710070B200(void*) __asm__("Fn_710070B200");

// 0x7101133800
void Init_01133800() {
    g_710199909C = 0;
    g_71019990A0 = 0x54484B41;
    g_71019990A4 = 0x434F4D50;
    g_71019990A8 = 0x54454D50;
    g_71019990AC = 0;
    g_71019990B0 = 0x41435456;
    g_71019990B4 = 0x49435456;
    g_71019990B8 = 0;
    g_71019990BC = 0x41435456;
    g_71019990C0 = 0x49435456;
    g_71019990C4 = 0x5844454C;
    g_71019990C8 = 0x4C414354;
    g_71019990CC = 0x54414354;
    g_71019990D0 = 0x41434D50;
    g_71019990D4 = 0x49434D50;
    g_71019990D8 = RegisterType(0xDCE5510D, (const void*)&F_71007E7C30,
                                (const void*)&F_710070B200);  // hot
}
