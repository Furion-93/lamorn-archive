// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101A742C8;  // 0x7101A742C8
extern u32 g_7101A742CC;  // 0x7101A742CC
extern u32 g_7101A742D0;  // 0x7101A742D0
extern u32 g_7101A742D4;  // 0x7101A742D4
extern u32 g_7101A742D8;  // 0x7101A742D8
extern u32 g_7101A742DC;  // 0x7101A742DC
extern u32 g_7101A742E0;  // 0x7101A742E0
extern u32 g_7101A742E4;  // 0x7101A742E4
extern u32 g_7101A742E8;  // 0x7101A742E8
extern u32 g_7101A742EC;  // 0x7101A742EC
extern u32 g_7101A742F0;  // 0x7101A742F0
extern u32 g_7101A742F4;  // 0x7101A742F4
extern u32 g_7101A742F8;  // 0x7101A742F8
extern u32 g_7101A742FC;  // 0x7101A742FC
extern u32 g_7101A74300;  // 0x7101A74300
extern bool g_7101A74304;  // 0x7101A74304
void F_7100A47230(void*) __asm__("Fn_7100A47230");
void F_7100A7B9C0(void*) __asm__("Fn_7100A7B9C0");

// 0x71012C59E0
void Init_012C59E0() {
    g_7101A742C8 = 0;
    g_7101A742CC = 0x54484B41;
    g_7101A742D0 = 0x434F4D50;
    g_7101A742D4 = 0x54454D50;
    g_7101A742D8 = 0;
    g_7101A742DC = 0x41435456;
    g_7101A742E0 = 0x49435456;
    g_7101A742E4 = 0;
    g_7101A742E8 = 0x41435456;
    g_7101A742EC = 0x49435456;
    g_7101A742F0 = 0x5844454C;
    g_7101A742F4 = 0x4C414354;
    g_7101A742F8 = 0x54414354;
    g_7101A742FC = 0x41434D50;
    g_7101A74300 = 0x49434D50;
    g_7101A74304 = RegisterLocalType(0x7B353888, (const void*)&F_7100A47230,
                                     (const void*)&F_7100A7B9C0);  // hot
}
