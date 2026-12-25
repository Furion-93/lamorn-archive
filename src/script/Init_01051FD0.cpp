// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019756B8;  // 0x71019756B8
extern u32 g_71019756BC;  // 0x71019756BC
extern u32 g_71019756C0;  // 0x71019756C0
extern u32 g_71019756C4;  // 0x71019756C4
extern u32 g_71019756C8;  // 0x71019756C8
extern u32 g_71019756CC;  // 0x71019756CC
extern u32 g_71019756D0;  // 0x71019756D0
extern u32 g_71019756D4;  // 0x71019756D4
extern u32 g_71019756D8;  // 0x71019756D8
extern u32 g_71019756DC;  // 0x71019756DC
extern u32 g_71019756E0;  // 0x71019756E0
extern u32 g_71019756E4;  // 0x71019756E4
extern u32 g_71019756E8;  // 0x71019756E8
extern u32 g_71019756EC;  // 0x71019756EC
extern u32 g_71019756F0;  // 0x71019756F0
extern bool g_71019756F4;  // 0x71019756F4
void F_71008DB2B0(void*) __asm__("Fn_71008DB2B0");
void F_7100804600(void*) __asm__("Fn_7100804600");

// 0x7101051FD0
void Init_01051FD0() {
    g_71019756B8 = 0;
    g_71019756BC = 0x54484B41;
    g_71019756C0 = 0x434F4D50;
    g_71019756C4 = 0x54454D50;
    g_71019756C8 = 0;
    g_71019756CC = 0x41435456;
    g_71019756D0 = 0x49435456;
    g_71019756D4 = 0;
    g_71019756D8 = 0x41435456;
    g_71019756DC = 0x49435456;
    g_71019756E0 = 0x5844454C;
    g_71019756E4 = 0x4C414354;
    g_71019756E8 = 0x54414354;
    g_71019756EC = 0x41434D50;
    g_71019756F0 = 0x49434D50;
    g_71019756F4 = RegisterType(0xD1975CF3, (const void*)&F_71008DB2B0,
                                (const void*)&F_7100804600);  // hot
}
