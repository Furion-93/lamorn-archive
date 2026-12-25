// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019762B0;  // 0x71019762B0
extern u32 g_71019762B4;  // 0x71019762B4
extern u32 g_71019762B8;  // 0x71019762B8
extern u32 g_71019762BC;  // 0x71019762BC
extern u32 g_71019762C0;  // 0x71019762C0
extern u32 g_71019762C4;  // 0x71019762C4
extern u32 g_71019762C8;  // 0x71019762C8
extern u32 g_71019762CC;  // 0x71019762CC
extern u32 g_71019762D0;  // 0x71019762D0
extern u32 g_71019762D4;  // 0x71019762D4
extern u32 g_71019762D8;  // 0x71019762D8
extern u32 g_71019762DC;  // 0x71019762DC
extern u32 g_71019762E0;  // 0x71019762E0
extern u32 g_71019762E4;  // 0x71019762E4
extern u32 g_71019762E8;  // 0x71019762E8
extern bool g_71019762EC;  // 0x71019762EC
void F_7100C54F00(void*) __asm__("fn_7100C54F00");
void F_7101063140(void*) __asm__("fn_7101063140");

// 0x7101063610
void Init_01063610() {
    g_71019762B0 = 0;
    g_71019762B4 = 0x54484B41;
    g_71019762B8 = 0x434F4D50;
    g_71019762BC = 0x54454D50;
    g_71019762C0 = 0;
    g_71019762C4 = 0x41435456;
    g_71019762C8 = 0x49435456;
    g_71019762CC = 0;
    g_71019762D0 = 0x41435456;
    g_71019762D4 = 0x49435456;
    g_71019762D8 = 0x5844454C;
    g_71019762DC = 0x4C414354;
    g_71019762E0 = 0x54414354;
    g_71019762E4 = 0x41434D50;
    g_71019762E8 = 0x49434D50;
    g_71019762EC = RegisterType(0xB41EE63E, (const void*)&F_7100C54F00,
                                (const void*)&F_7101063140);  // hot
}
