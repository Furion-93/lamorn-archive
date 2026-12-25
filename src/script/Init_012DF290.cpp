// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_7101A8301C;  // 0x7101A8301C
extern u32 g_7101A82FE0;  // 0x7101A82FE0
extern u32 g_7101A82FE4;  // 0x7101A82FE4
extern u32 g_7101A82FE8;  // 0x7101A82FE8
extern u32 g_7101A82FEC;  // 0x7101A82FEC
extern u32 g_7101A82FF0;  // 0x7101A82FF0
extern u32 g_7101A82FF4;  // 0x7101A82FF4
extern u32 g_7101A82FF8;  // 0x7101A82FF8
extern u32 g_7101A82FFC;  // 0x7101A82FFC
extern u32 g_7101A83000;  // 0x7101A83000
extern u32 g_7101A83004;  // 0x7101A83004
extern u32 g_7101A83008;  // 0x7101A83008
extern u32 g_7101A8300C;  // 0x7101A8300C
extern u32 g_7101A83010;  // 0x7101A83010
extern u32 g_7101A83014;  // 0x7101A83014
extern u32 g_7101A83018;  // 0x7101A83018
extern bool g_7101A83024;  // 0x7101A83024
void F_71008DB6F0(void*) __asm__("Fn_71008DB6F0");
void F_71007FADE0(void*) __asm__("Fn_71007FADE0");

// 0x71012DF290
void Init_012DF290() {
    g_7101A82FE0 = 0;
    g_7101A82FE4 = 0x54484B41;
    g_7101A82FE8 = 0x434F4D50;
    g_7101A82FEC = 0x54454D50;
    g_7101A82FF0 = 0;
    g_7101A82FF4 = 0x41435456;
    g_7101A82FF8 = 0x49435456;
    g_7101A82FFC = 0;
    g_7101A83000 = 0x41435456;
    g_7101A83004 = 0x49435456;
    g_7101A83008 = 0x5844454C;
    g_7101A8300C = 0x4C414354;
    g_7101A83010 = 0x54414354;
    g_7101A83014 = 0x41434D50;
    g_7101A83018 = 0x49434D50;
    g_7101A8301C = 0xFFFFFFFFFFFFFFFF;
    g_7101A83024 = RegisterLocalType(0xEE380075, (const void*)&F_71008DB6F0,
                                     (const void*)&F_71007FADE0);  // hot
}
