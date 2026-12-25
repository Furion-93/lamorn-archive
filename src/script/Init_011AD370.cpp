// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019B0590;  // 0x71019B0590
extern u32 g_71019B21B4;  // 0x71019B21B4
extern u32 g_71019B21B8;  // 0x71019B21B8
extern u32 g_71019B21BC;  // 0x71019B21BC
extern u32 g_71019B21C0;  // 0x71019B21C0
extern u32 g_71019B21C4;  // 0x71019B21C4
extern u32 g_71019B21C8;  // 0x71019B21C8
extern u32 g_71019B21CC;  // 0x71019B21CC
extern u32 g_71019B21D0;  // 0x71019B21D0
extern u32 g_71019B21D4;  // 0x71019B21D4
extern u32 g_71019B21D8;  // 0x71019B21D8
extern u32 g_71019B21DC;  // 0x71019B21DC
extern u32 g_71019B21E0;  // 0x71019B21E0
extern u32 g_71019B21E4;  // 0x71019B21E4
extern u32 g_71019B21E8;  // 0x71019B21E8
extern u32 g_71019B21EC;  // 0x71019B21EC
extern bool g_71019B21F0;  // 0x71019B21F0
void F_71011ACCA0(void*) __asm__("Fn_71011ACCA0");
void F_71011ACD40(void*) __asm__("Fn_71011ACD40");

// 0x71011AD370
void Init_011AD370() {
    g_71019B0590 = 0;
    g_71019B21B4 = 0;
    g_71019B21B8 = 0x54484B41;
    g_71019B21BC = 0x434F4D50;
    g_71019B21C0 = 0x54454D50;
    g_71019B21C4 = 0;
    g_71019B21C8 = 0x41435456;
    g_71019B21CC = 0x49435456;
    g_71019B21D0 = 0;
    g_71019B21D4 = 0x41435456;
    g_71019B21D8 = 0x49435456;
    g_71019B21DC = 0x5844454C;
    g_71019B21E0 = 0x4C414354;
    g_71019B21E4 = 0x54414354;
    g_71019B21E8 = 0x41434D50;
    g_71019B21EC = 0x49434D50;
    g_71019B21F0 = RegisterType(0xED18B75F, (const void*)&F_71011ACCA0,
                                (const void*)&F_71011ACD40);  // hot
}
