// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019BDDCC;  // 0x71019BDDCC
extern u32 g_71019BDDD0;  // 0x71019BDDD0
extern u32 g_71019BDDD4;  // 0x71019BDDD4
extern u32 g_71019BDDD8;  // 0x71019BDDD8
extern u32 g_71019BDDDC;  // 0x71019BDDDC
extern u32 g_71019BDDE0;  // 0x71019BDDE0
extern u32 g_71019BDDE4;  // 0x71019BDDE4
extern u32 g_71019BDDE8;  // 0x71019BDDE8
extern u32 g_71019BDDEC;  // 0x71019BDDEC
extern u32 g_71019BDDF0;  // 0x71019BDDF0
extern u32 g_71019BDDF4;  // 0x71019BDDF4
extern u32 g_71019BDDF8;  // 0x71019BDDF8
extern u32 g_71019BDDFC;  // 0x71019BDDFC
extern u32 g_71019BDE00;  // 0x71019BDE00
extern u32 g_71019BDE04;  // 0x71019BDE04
extern bool g_71019BDE08;  // 0x71019BDE08
void F_7100A40BC0(void*) __asm__("Fn_7100A40BC0");
void F_71009D8F50(void*) __asm__("Fn_71009D8F50");

// 0x71011C8690
void Init_011C8690() {
    g_71019BDDCC = 0;
    g_71019BDDD0 = 0x54484B41;
    g_71019BDDD4 = 0x434F4D50;
    g_71019BDDD8 = 0x54454D50;
    g_71019BDDDC = 0;
    g_71019BDDE0 = 0x41435456;
    g_71019BDDE4 = 0x49435456;
    g_71019BDDE8 = 0;
    g_71019BDDEC = 0x41435456;
    g_71019BDDF0 = 0x49435456;
    g_71019BDDF4 = 0x5844454C;
    g_71019BDDF8 = 0x4C414354;
    g_71019BDDFC = 0x54414354;
    g_71019BDE00 = 0x41434D50;
    g_71019BDE04 = 0x49434D50;
    g_71019BDE08 = RegisterType(0xCA41DE51, (const void*)&F_7100A40BC0,
                                (const void*)&F_71009D8F50);  // hot
}
