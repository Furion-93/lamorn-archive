// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101A965CC;  // 0x7101A965CC
extern u32 g_7101A965D0;  // 0x7101A965D0
extern u32 g_7101A965D4;  // 0x7101A965D4
extern u32 g_7101A965D8;  // 0x7101A965D8
extern u32 g_7101A965DC;  // 0x7101A965DC
extern u32 g_7101A965E0;  // 0x7101A965E0
extern u32 g_7101A965E4;  // 0x7101A965E4
extern u32 g_7101A965E8;  // 0x7101A965E8
extern u32 g_7101A965EC;  // 0x7101A965EC
extern u32 g_7101A965F0;  // 0x7101A965F0
extern u32 g_7101A965F4;  // 0x7101A965F4
extern u32 g_7101A965F8;  // 0x7101A965F8
extern u32 g_7101A965FC;  // 0x7101A965FC
extern u32 g_7101A96600;  // 0x7101A96600
extern u32 g_7101A96604;  // 0x7101A96604
extern bool g_7101A96608;  // 0x7101A96608
void F_7101313C50(void*) __asm__("Fn_7101313C50");
void F_7101313CF0(void*) __asm__("Fn_7101313CF0");

// 0x7101314300
void Init_01314300() {
    g_7101A965CC = 0;
    g_7101A965D0 = 0x54484B41;
    g_7101A965D4 = 0x434F4D50;
    g_7101A965D8 = 0x54454D50;
    g_7101A965DC = 0;
    g_7101A965E0 = 0x41435456;
    g_7101A965E4 = 0x49435456;
    g_7101A965E8 = 0;
    g_7101A965EC = 0x41435456;
    g_7101A965F0 = 0x49435456;
    g_7101A965F4 = 0x5844454C;
    g_7101A965F8 = 0x4C414354;
    g_7101A965FC = 0x54414354;
    g_7101A96600 = 0x41434D50;
    g_7101A96604 = 0x49434D50;
    g_7101A96608 = RegisterLocalType(0xEFB1211A, (const void*)&F_7101313C50,
                                     (const void*)&F_7101313CF0);  // hot
}
