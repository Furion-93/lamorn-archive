// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019744B0;  // 0x71019744B0
extern u32 g_71019744B4;  // 0x71019744B4
extern u32 g_71019744B8;  // 0x71019744B8
extern u32 g_71019744BC;  // 0x71019744BC
extern u32 g_71019744C0;  // 0x71019744C0
extern u32 g_71019744C4;  // 0x71019744C4
extern u32 g_71019744C8;  // 0x71019744C8
extern u32 g_71019744CC;  // 0x71019744CC
extern u32 g_71019744D0;  // 0x71019744D0
extern u32 g_71019744D4;  // 0x71019744D4
extern u32 g_71019744D8;  // 0x71019744D8
extern u32 g_71019744DC;  // 0x71019744DC
extern u32 g_71019744E0;  // 0x71019744E0
extern u32 g_71019744E4;  // 0x71019744E4
extern u32 g_71019744E8;  // 0x71019744E8
extern bool g_71019744EC;  // 0x71019744EC
void F_71009EBC30(void*) __asm__("Fn_71009EBC30");
void F_7100A61030(void*) __asm__("Fn_7100A61030");

// 0x7101036080
void Init_01036080() {
    g_71019744B0 = 0;
    g_71019744B4 = 0x54484B41;
    g_71019744B8 = 0x434F4D50;
    g_71019744BC = 0x54454D50;
    g_71019744C0 = 0;
    g_71019744C4 = 0x41435456;
    g_71019744C8 = 0x49435456;
    g_71019744CC = 0;
    g_71019744D0 = 0x41435456;
    g_71019744D4 = 0x49435456;
    g_71019744D8 = 0x5844454C;
    g_71019744DC = 0x4C414354;
    g_71019744E0 = 0x54414354;
    g_71019744E4 = 0x41434D50;
    g_71019744E8 = 0x49434D50;
    g_71019744EC = RegisterType(0xF7828E83, (const void*)&F_71009EBC30,
                                (const void*)&F_7100A61030);  // hot
}
