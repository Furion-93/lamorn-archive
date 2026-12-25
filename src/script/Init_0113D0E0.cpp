// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019994B4;  // 0x71019994B4
extern u32 g_71019994B8;  // 0x71019994B8
extern u32 g_71019994BC;  // 0x71019994BC
extern u32 g_71019994C0;  // 0x71019994C0
extern u32 g_71019994C4;  // 0x71019994C4
extern u32 g_71019994C8;  // 0x71019994C8
extern u32 g_71019994CC;  // 0x71019994CC
extern u32 g_71019994D0;  // 0x71019994D0
extern u32 g_71019994D4;  // 0x71019994D4
extern u32 g_71019994D8;  // 0x71019994D8
extern u32 g_71019994DC;  // 0x71019994DC
extern u32 g_71019994E0;  // 0x71019994E0
extern u32 g_71019994E4;  // 0x71019994E4
extern u32 g_71019994E8;  // 0x71019994E8
extern u32 g_71019994EC;  // 0x71019994EC
extern bool g_71019994F0;  // 0x71019994F0
void F_7100A67C60(void*) __asm__("Fn_7100A67C60");
void F_7100A9C8E0(void*) __asm__("Fn_7100A9C8E0");

// 0x710113D0E0
void Init_0113D0E0() {
    g_71019994B4 = 0;
    g_71019994B8 = 0x54484B41;
    g_71019994BC = 0x434F4D50;
    g_71019994C0 = 0x54454D50;
    g_71019994C4 = 0;
    g_71019994C8 = 0x41435456;
    g_71019994CC = 0x49435456;
    g_71019994D0 = 0;
    g_71019994D4 = 0x41435456;
    g_71019994D8 = 0x49435456;
    g_71019994DC = 0x5844454C;
    g_71019994E0 = 0x4C414354;
    g_71019994E4 = 0x54414354;
    g_71019994E8 = 0x41434D50;
    g_71019994EC = 0x49434D50;
    g_71019994F0 = RegisterType(0xB4783D00, (const void*)&F_7100A67C60,
                                (const void*)&F_7100A9C8E0);  // hot
}
