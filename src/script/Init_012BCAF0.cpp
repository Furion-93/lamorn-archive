// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101A721B0;  // 0x7101A721B0
extern u32 g_7101A721B4;  // 0x7101A721B4
extern u32 g_7101A721B8;  // 0x7101A721B8
extern u32 g_7101A721BC;  // 0x7101A721BC
extern u32 g_7101A721C0;  // 0x7101A721C0
extern u32 g_7101A721C4;  // 0x7101A721C4
extern u32 g_7101A721C8;  // 0x7101A721C8
extern u32 g_7101A721CC;  // 0x7101A721CC
extern u32 g_7101A721D0;  // 0x7101A721D0
extern u32 g_7101A721D4;  // 0x7101A721D4
extern u32 g_7101A721D8;  // 0x7101A721D8
extern u32 g_7101A721DC;  // 0x7101A721DC
extern u32 g_7101A721E0;  // 0x7101A721E0
extern u32 g_7101A721E4;  // 0x7101A721E4
extern u32 g_7101A721E8;  // 0x7101A721E8
extern bool g_7101A721EC;  // 0x7101A721EC
void F_71009EB200(void*) __asm__("Fn_71009EB200");
void F_7100A56370(void*) __asm__("Fn_7100A56370");

// 0x71012BCAF0
void Init_012BCAF0() {
    g_7101A721B0 = 0;
    g_7101A721B4 = 0x54484B41;
    g_7101A721B8 = 0x434F4D50;
    g_7101A721BC = 0x54454D50;
    g_7101A721C0 = 0;
    g_7101A721C4 = 0x41435456;
    g_7101A721C8 = 0x49435456;
    g_7101A721CC = 0;
    g_7101A721D0 = 0x41435456;
    g_7101A721D4 = 0x49435456;
    g_7101A721D8 = 0x5844454C;
    g_7101A721DC = 0x4C414354;
    g_7101A721E0 = 0x54414354;
    g_7101A721E4 = 0x41434D50;
    g_7101A721E8 = 0x49434D50;
    g_7101A721EC = RegisterLocalType(0x492513F9, (const void*)&F_71009EB200,
                                     (const void*)&F_7100A56370);  // hot
}
