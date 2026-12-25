// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101A6E1BC;  // 0x7101A6E1BC
extern u32 g_7101A6E1C0;  // 0x7101A6E1C0
extern u32 g_7101A6E1C4;  // 0x7101A6E1C4
extern u32 g_7101A6E1C8;  // 0x7101A6E1C8
extern u32 g_7101A6E1CC;  // 0x7101A6E1CC
extern u32 g_7101A6E1D0;  // 0x7101A6E1D0
extern u32 g_7101A6E1D4;  // 0x7101A6E1D4
extern u32 g_7101A6E1D8;  // 0x7101A6E1D8
extern u32 g_7101A6E1DC;  // 0x7101A6E1DC
extern u32 g_7101A6E1E0;  // 0x7101A6E1E0
extern u32 g_7101A6E1E4;  // 0x7101A6E1E4
extern u32 g_7101A6E1E8;  // 0x7101A6E1E8
extern u32 g_7101A6E1EC;  // 0x7101A6E1EC
extern u32 g_7101A6E1F0;  // 0x7101A6E1F0
extern u32 g_7101A6E1F4;  // 0x7101A6E1F4
extern bool g_7101A6E1F8;  // 0x7101A6E1F8
void F_7100CF7F80(void*) __asm__("Fn_7100CF7F80");
void F_7100CF8080(void*) __asm__("fn_7100CF8080");

// 0x71012AA100
void Init_012AA100() {
    g_7101A6E1BC = 0;
    g_7101A6E1C0 = 0x54484B41;
    g_7101A6E1C4 = 0x434F4D50;
    g_7101A6E1C8 = 0x54454D50;
    g_7101A6E1CC = 0;
    g_7101A6E1D0 = 0x41435456;
    g_7101A6E1D4 = 0x49435456;
    g_7101A6E1D8 = 0;
    g_7101A6E1DC = 0x41435456;
    g_7101A6E1E0 = 0x49435456;
    g_7101A6E1E4 = 0x5844454C;
    g_7101A6E1E8 = 0x4C414354;
    g_7101A6E1EC = 0x54414354;
    g_7101A6E1F0 = 0x41434D50;
    g_7101A6E1F4 = 0x49434D50;
    g_7101A6E1F8 = RegisterLocalType(0xDBF9BD46, (const void*)&F_7100CF7F80,
                                     (const void*)&F_7100CF8080);  // hot
}
