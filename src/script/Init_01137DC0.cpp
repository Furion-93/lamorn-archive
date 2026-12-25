// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019992A4;  // 0x71019992A4
extern u32 g_71019992A8;  // 0x71019992A8
extern u32 g_71019992AC;  // 0x71019992AC
extern u32 g_71019992B0;  // 0x71019992B0
extern u32 g_71019992B4;  // 0x71019992B4
extern u32 g_71019992B8;  // 0x71019992B8
extern u32 g_71019992BC;  // 0x71019992BC
extern u32 g_71019992C0;  // 0x71019992C0
extern u32 g_71019992C4;  // 0x71019992C4
extern u32 g_71019992C8;  // 0x71019992C8
extern u32 g_71019992CC;  // 0x71019992CC
extern u32 g_71019992D0;  // 0x71019992D0
extern u32 g_71019992D4;  // 0x71019992D4
extern u32 g_71019992D8;  // 0x71019992D8
extern u32 g_71019992DC;  // 0x71019992DC
extern bool g_71019992E0;  // 0x71019992E0
void F_7100C7D2E0(void*) __asm__("fn_7100C7D2E0");
void F_7101137740(void*) __asm__("fn_7101137740");

// 0x7101137DC0
void Init_01137DC0() {
    g_71019992A4 = 0;
    g_71019992A8 = 0x54484B41;
    g_71019992AC = 0x434F4D50;
    g_71019992B0 = 0x54454D50;
    g_71019992B4 = 0;
    g_71019992B8 = 0x41435456;
    g_71019992BC = 0x49435456;
    g_71019992C0 = 0;
    g_71019992C4 = 0x41435456;
    g_71019992C8 = 0x49435456;
    g_71019992CC = 0x5844454C;
    g_71019992D0 = 0x4C414354;
    g_71019992D4 = 0x54414354;
    g_71019992D8 = 0x41434D50;
    g_71019992DC = 0x49434D50;
    g_71019992E0 = RegisterType(0x29BE1666, (const void*)&F_7100C7D2E0,
                                (const void*)&F_7101137740);  // hot
}
