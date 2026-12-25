// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019AB2B0;  // 0x71019AB2B0
extern u32 g_71019AB2B4;  // 0x71019AB2B4
extern u32 g_71019AB2B8;  // 0x71019AB2B8
extern u32 g_71019AB2BC;  // 0x71019AB2BC
extern u32 g_71019AB2C0;  // 0x71019AB2C0
extern u32 g_71019AB2C4;  // 0x71019AB2C4
extern u32 g_71019AB2C8;  // 0x71019AB2C8
extern u32 g_71019AB2CC;  // 0x71019AB2CC
extern u32 g_71019AB2D0;  // 0x71019AB2D0
extern u32 g_71019AB2D4;  // 0x71019AB2D4
extern u32 g_71019AB2D8;  // 0x71019AB2D8
extern u32 g_71019AB2DC;  // 0x71019AB2DC
extern u32 g_71019AB2E0;  // 0x71019AB2E0
extern u32 g_71019AB2E4;  // 0x71019AB2E4
extern u32 g_71019AB2E8;  // 0x71019AB2E8
extern bool g_71019AB2EC;  // 0x71019AB2EC
void F_7100C8EFE0(void*) __asm__("fn_7100C8EFE0");
void F_7100C8F0F0(void*) __asm__("fn_7100C8F0F0");

// 0x7101173F70
void Init_01173F70() {
    g_71019AB2B0 = 0;
    g_71019AB2B4 = 0x54484B41;
    g_71019AB2B8 = 0x434F4D50;
    g_71019AB2BC = 0x54454D50;
    g_71019AB2C0 = 0;
    g_71019AB2C4 = 0x41435456;
    g_71019AB2C8 = 0x49435456;
    g_71019AB2CC = 0;
    g_71019AB2D0 = 0x41435456;
    g_71019AB2D4 = 0x49435456;
    g_71019AB2D8 = 0x5844454C;
    g_71019AB2DC = 0x4C414354;
    g_71019AB2E0 = 0x54414354;
    g_71019AB2E4 = 0x41434D50;
    g_71019AB2E8 = 0x49434D50;
    g_71019AB2EC = RegisterType(0x174FCBB6, (const void*)&F_7100C8EFE0,
                                (const void*)&F_7100C8F0F0);  // hot
}
