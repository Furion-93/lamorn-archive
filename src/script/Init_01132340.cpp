// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101998FDC;  // 0x7101998FDC
extern u32 g_7101998FE0;  // 0x7101998FE0
extern u32 g_7101998FE4;  // 0x7101998FE4
extern u32 g_7101998FE8;  // 0x7101998FE8
extern u32 g_7101998FEC;  // 0x7101998FEC
extern u32 g_7101998FF0;  // 0x7101998FF0
extern u32 g_7101998FF4;  // 0x7101998FF4
extern u32 g_7101998FF8;  // 0x7101998FF8
extern u32 g_7101998FFC;  // 0x7101998FFC
extern u32 g_7101999000;  // 0x7101999000
extern u32 g_7101999004;  // 0x7101999004
extern u32 g_7101999008;  // 0x7101999008
extern u32 g_710199900C;  // 0x710199900C
extern u32 g_7101999010;  // 0x7101999010
extern u32 g_7101999014;  // 0x7101999014
extern bool g_7101999018;  // 0x7101999018
void F_7100A00120(void*) __asm__("Fn_7100A00120");
void F_71009717F0(void*) __asm__("Fn_71009717F0");

// 0x7101132340
void Init_01132340() {
    g_7101998FDC = 0;
    g_7101998FE0 = 0x54484B41;
    g_7101998FE4 = 0x434F4D50;
    g_7101998FE8 = 0x54454D50;
    g_7101998FEC = 0;
    g_7101998FF0 = 0x41435456;
    g_7101998FF4 = 0x49435456;
    g_7101998FF8 = 0;
    g_7101998FFC = 0x41435456;
    g_7101999000 = 0x49435456;
    g_7101999004 = 0x5844454C;
    g_7101999008 = 0x4C414354;
    g_710199900C = 0x54414354;
    g_7101999010 = 0x41434D50;
    g_7101999014 = 0x49434D50;
    g_7101999018 = RegisterType(0xE6E74D49, (const void*)&F_7100A00120,
                                (const void*)&F_71009717F0);  // hot
}
