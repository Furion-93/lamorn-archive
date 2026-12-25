// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_710198E698;  // 0x710198E698
extern u32 g_710198E69C;  // 0x710198E69C
extern u32 g_710198E6A0;  // 0x710198E6A0
extern u32 g_710198E6A4;  // 0x710198E6A4
extern u32 g_710198E6A8;  // 0x710198E6A8
extern u32 g_710198E6AC;  // 0x710198E6AC
extern u32 g_710198E6B0;  // 0x710198E6B0
extern u32 g_710198E6B4;  // 0x710198E6B4
extern u32 g_710198E6B8;  // 0x710198E6B8
extern u32 g_710198E6BC;  // 0x710198E6BC
extern u32 g_710198E6C0;  // 0x710198E6C0
extern u32 g_710198E6C4;  // 0x710198E6C4
extern u32 g_710198E6C8;  // 0x710198E6C8
extern u32 g_710198E6CC;  // 0x710198E6CC
extern u32 g_710198E6D0;  // 0x710198E6D0
extern bool g_710198E6D4;  // 0x710198E6D4
void F_7100C6FE80(void*) __asm__("fn_7100C6FE80");
void F_71010FCC70(void*) __asm__("_Z25SkipPropsSizeAlign10FCC70R12CInputStream");

// 0x71010FD3C0
void Init_010FD3C0() {
    g_710198E698 = 0;
    g_710198E69C = 0x54484B41;
    g_710198E6A0 = 0x434F4D50;
    g_710198E6A4 = 0x54454D50;
    g_710198E6A8 = 0;
    g_710198E6AC = 0x41435456;
    g_710198E6B0 = 0x49435456;
    g_710198E6B4 = 0;
    g_710198E6B8 = 0x41435456;
    g_710198E6BC = 0x49435456;
    g_710198E6C0 = 0x5844454C;
    g_710198E6C4 = 0x4C414354;
    g_710198E6C8 = 0x54414354;
    g_710198E6CC = 0x41434D50;
    g_710198E6D0 = 0x49434D50;
    g_710198E6D4 = RegisterType(0xEEBA1127, (const void*)&F_7100C6FE80,
                                (const void*)&F_71010FCC70);  // hot
}
