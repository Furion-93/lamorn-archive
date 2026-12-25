// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019746B0;  // 0x71019746B0
extern u32 g_71019746B4;  // 0x71019746B4
extern u32 g_71019746B8;  // 0x71019746B8
extern u32 g_71019746BC;  // 0x71019746BC
extern u32 g_71019746C0;  // 0x71019746C0
extern u32 g_71019746C4;  // 0x71019746C4
extern u32 g_71019746C8;  // 0x71019746C8
extern u32 g_71019746CC;  // 0x71019746CC
extern u32 g_71019746D0;  // 0x71019746D0
extern u32 g_71019746D4;  // 0x71019746D4
extern u32 g_71019746D8;  // 0x71019746D8
extern u32 g_71019746DC;  // 0x71019746DC
extern u32 g_71019746E0;  // 0x71019746E0
extern u32 g_71019746E4;  // 0x71019746E4
extern u32 g_71019746E8;  // 0x71019746E8
extern bool g_71019746EC;  // 0x71019746EC
void F_7100ABE020(void*) __asm__("Fn_7100ABE020");
void F_7100A76DF0(void*) __asm__("Fn_7100A76DF0");

// 0x7101039150
void Init_01039150() {
    g_71019746B0 = 0;
    g_71019746B4 = 0x54484B41;
    g_71019746B8 = 0x434F4D50;
    g_71019746BC = 0x54454D50;
    g_71019746C0 = 0;
    g_71019746C4 = 0x41435456;
    g_71019746C8 = 0x49435456;
    g_71019746CC = 0;
    g_71019746D0 = 0x41435456;
    g_71019746D4 = 0x49435456;
    g_71019746D8 = 0x5844454C;
    g_71019746DC = 0x4C414354;
    g_71019746E0 = 0x54414354;
    g_71019746E4 = 0x41434D50;
    g_71019746E8 = 0x49434D50;
    g_71019746EC = RegisterType(0x4154B765, (const void*)&F_7100ABE020,
                                (const void*)&F_7100A76DF0);  // hot
}
