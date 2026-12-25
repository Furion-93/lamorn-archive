// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019757B8;  // 0x71019757B8
extern u32 g_71019757BC;  // 0x71019757BC
extern u32 g_71019757C0;  // 0x71019757C0
extern u32 g_71019757C4;  // 0x71019757C4
extern u32 g_71019757C8;  // 0x71019757C8
extern u32 g_71019757CC;  // 0x71019757CC
extern u32 g_71019757D0;  // 0x71019757D0
extern u32 g_71019757D4;  // 0x71019757D4
extern u32 g_71019757D8;  // 0x71019757D8
extern u32 g_71019757DC;  // 0x71019757DC
extern u32 g_71019757E0;  // 0x71019757E0
extern u32 g_71019757E4;  // 0x71019757E4
extern u32 g_71019757E8;  // 0x71019757E8
extern u32 g_71019757EC;  // 0x71019757EC
extern u32 g_71019757F0;  // 0x71019757F0
extern bool g_71019757F4;  // 0x71019757F4
void F_7100C52EF0(void*) __asm__("Fn_7100C52EF0");
void F_7100C52FF0(void*) __asm__("fn_7100C52FF0");

// 0x71010536C0
void Init_010536C0() {
    g_71019757B8 = 0;
    g_71019757BC = 0x54484B41;
    g_71019757C0 = 0x434F4D50;
    g_71019757C4 = 0x54454D50;
    g_71019757C8 = 0;
    g_71019757CC = 0x41435456;
    g_71019757D0 = 0x49435456;
    g_71019757D4 = 0;
    g_71019757D8 = 0x41435456;
    g_71019757DC = 0x49435456;
    g_71019757E0 = 0x5844454C;
    g_71019757E4 = 0x4C414354;
    g_71019757E8 = 0x54414354;
    g_71019757EC = 0x41434D50;
    g_71019757F0 = 0x49434D50;
    g_71019757F4 = RegisterType(0xFC857869, (const void*)&F_7100C52EF0,
                                (const void*)&F_7100C52FF0);  // hot
}
