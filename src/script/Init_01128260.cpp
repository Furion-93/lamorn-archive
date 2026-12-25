// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101995198;  // 0x7101995198
extern u32 g_710199519C;  // 0x710199519C
extern u32 g_71019951A0;  // 0x71019951A0
extern u32 g_71019951A4;  // 0x71019951A4
extern u32 g_71019951A8;  // 0x71019951A8
extern u32 g_71019951AC;  // 0x71019951AC
extern u32 g_71019951B0;  // 0x71019951B0
extern u32 g_71019951B4;  // 0x71019951B4
extern u32 g_71019951B8;  // 0x71019951B8
extern u32 g_71019951BC;  // 0x71019951BC
extern u32 g_71019951C0;  // 0x71019951C0
extern u32 g_71019951C4;  // 0x71019951C4
extern u32 g_71019951C8;  // 0x71019951C8
extern u32 g_71019951CC;  // 0x71019951CC
extern u32 g_71019951D0;  // 0x71019951D0
extern bool g_71019951D4;  // 0x71019951D4
void F_7101127AB0(void*) __asm__("Fn_7101127AB0");
void F_7101127B50(void*) __asm__("Fn_7101127B50");

// 0x7101128260
void Init_01128260() {
    g_7101995198 = 0;
    g_710199519C = 0x54484B41;
    g_71019951A0 = 0x434F4D50;
    g_71019951A4 = 0x54454D50;
    g_71019951A8 = 0;
    g_71019951AC = 0x41435456;
    g_71019951B0 = 0x49435456;
    g_71019951B4 = 0;
    g_71019951B8 = 0x41435456;
    g_71019951BC = 0x49435456;
    g_71019951C0 = 0x5844454C;
    g_71019951C4 = 0x4C414354;
    g_71019951C8 = 0x54414354;
    g_71019951CC = 0x41434D50;
    g_71019951D0 = 0x49434D50;
    g_71019951D4 = RegisterType(0xC912948C, (const void*)&F_7101127AB0,
                                (const void*)&F_7101127B50);  // hot
}
