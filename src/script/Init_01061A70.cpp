// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019761B0;  // 0x71019761B0
extern u32 g_71019761B4;  // 0x71019761B4
extern u32 g_71019761B8;  // 0x71019761B8
extern u32 g_71019761BC;  // 0x71019761BC
extern u32 g_71019761C0;  // 0x71019761C0
extern u32 g_71019761C4;  // 0x71019761C4
extern u32 g_71019761C8;  // 0x71019761C8
extern u32 g_71019761CC;  // 0x71019761CC
extern u32 g_71019761D0;  // 0x71019761D0
extern u32 g_71019761D4;  // 0x71019761D4
extern u32 g_71019761D8;  // 0x71019761D8
extern u32 g_71019761DC;  // 0x71019761DC
extern u32 g_71019761E0;  // 0x71019761E0
extern u32 g_71019761E4;  // 0x71019761E4
extern u32 g_71019761E8;  // 0x71019761E8
extern bool g_71019761EC;  // 0x71019761EC
void F_71010614A0(void*) __asm__("Fn_71010614A0");
void F_7101061540(void*) __asm__("Fn_7101061540");

// 0x7101061A70
void Init_01061A70() {
    g_71019761B0 = 0;
    g_71019761B4 = 0x54484B41;
    g_71019761B8 = 0x434F4D50;
    g_71019761BC = 0x54454D50;
    g_71019761C0 = 0;
    g_71019761C4 = 0x41435456;
    g_71019761C8 = 0x49435456;
    g_71019761CC = 0;
    g_71019761D0 = 0x41435456;
    g_71019761D4 = 0x49435456;
    g_71019761D8 = 0x5844454C;
    g_71019761DC = 0x4C414354;
    g_71019761E0 = 0x54414354;
    g_71019761E4 = 0x41434D50;
    g_71019761E8 = 0x49434D50;
    g_71019761EC = RegisterType(0x63AB26C4, (const void*)&F_71010614A0,
                                (const void*)&F_7101061540);  // hot
}
