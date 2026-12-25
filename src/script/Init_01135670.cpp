// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019991A4;  // 0x71019991A4
extern u32 g_71019991A8;  // 0x71019991A8
extern u32 g_71019991AC;  // 0x71019991AC
extern u32 g_71019991B0;  // 0x71019991B0
extern u32 g_71019991B4;  // 0x71019991B4
extern u32 g_71019991B8;  // 0x71019991B8
extern u32 g_71019991BC;  // 0x71019991BC
extern u32 g_71019991C0;  // 0x71019991C0
extern u32 g_71019991C4;  // 0x71019991C4
extern u32 g_71019991C8;  // 0x71019991C8
extern u32 g_71019991CC;  // 0x71019991CC
extern u32 g_71019991D0;  // 0x71019991D0
extern u32 g_71019991D4;  // 0x71019991D4
extern u32 g_71019991D8;  // 0x71019991D8
extern u32 g_71019991DC;  // 0x71019991DC
extern bool g_71019991E0;  // 0x71019991E0
void F_71007EDA30(void*) __asm__("Fn_71007EDA30");
void F_710070E720(void*) __asm__("Fn_710070E720");

// 0x7101135670
void Init_01135670() {
    g_71019991A4 = 0;
    g_71019991A8 = 0x54484B41;
    g_71019991AC = 0x434F4D50;
    g_71019991B0 = 0x54454D50;
    g_71019991B4 = 0;
    g_71019991B8 = 0x41435456;
    g_71019991BC = 0x49435456;
    g_71019991C0 = 0;
    g_71019991C4 = 0x41435456;
    g_71019991C8 = 0x49435456;
    g_71019991CC = 0x5844454C;
    g_71019991D0 = 0x4C414354;
    g_71019991D4 = 0x54414354;
    g_71019991D8 = 0x41434D50;
    g_71019991DC = 0x49434D50;
    g_71019991E0 = RegisterType(0xD11826F6, (const void*)&F_71007EDA30,
                                (const void*)&F_710070E720);  // hot
}
