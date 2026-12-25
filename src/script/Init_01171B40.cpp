// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019A94B4;  // 0x71019A94B4
extern u32 g_71019A94B8;  // 0x71019A94B8
extern u32 g_71019A94BC;  // 0x71019A94BC
extern u32 g_71019A94C0;  // 0x71019A94C0
extern u32 g_71019A94C4;  // 0x71019A94C4
extern u32 g_71019A94C8;  // 0x71019A94C8
extern u32 g_71019A94CC;  // 0x71019A94CC
extern u32 g_71019A94D0;  // 0x71019A94D0
extern u32 g_71019A94D4;  // 0x71019A94D4
extern u32 g_71019A94D8;  // 0x71019A94D8
extern u32 g_71019A94DC;  // 0x71019A94DC
extern u32 g_71019A94E0;  // 0x71019A94E0
extern u32 g_71019A94E4;  // 0x71019A94E4
extern u32 g_71019A94E8;  // 0x71019A94E8
extern u32 g_71019A94EC;  // 0x71019A94EC
extern u32 g_71019A94F0;  // 0x71019A94F0
extern bool g_71019AB114;  // 0x71019AB114
void F_71009EDCC0(void*) __asm__("Fn_71009EDCC0");
void F_7100961F00(void*) __asm__("Fn_7100961F00");

// 0x7101171B40
void Init_01171B40() {
    g_71019A94B4 = 0;
    g_71019A94B8 = 0x54484B41;
    g_71019A94BC = 0x434F4D50;
    g_71019A94C0 = 0x54454D50;
    g_71019A94C4 = 0;
    g_71019A94C8 = 0x41435456;
    g_71019A94CC = 0x49435456;
    g_71019A94D0 = 0;
    g_71019A94D4 = 0x41435456;
    g_71019A94D8 = 0x49435456;
    g_71019A94DC = 0x5844454C;
    g_71019A94E0 = 0x4C414354;
    g_71019A94E4 = 0x54414354;
    g_71019A94E8 = 0x41434D50;
    g_71019A94EC = 0x49434D50;
    g_71019A94F0 = 0;
    g_71019AB114 = RegisterType(0xA5D5C4FA, (const void*)&F_71009EDCC0,
                                (const void*)&F_7100961F00);  // hot
}
