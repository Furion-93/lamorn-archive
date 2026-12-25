// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101A989AC;  // 0x7101A989AC
extern u32 g_7101A989B0;  // 0x7101A989B0
extern u32 g_7101A989B4;  // 0x7101A989B4
extern u32 g_7101A989B8;  // 0x7101A989B8
extern u32 g_7101A989BC;  // 0x7101A989BC
extern u32 g_7101A989C0;  // 0x7101A989C0
extern u32 g_7101A989C4;  // 0x7101A989C4
extern u32 g_7101A989C8;  // 0x7101A989C8
extern u32 g_7101A989CC;  // 0x7101A989CC
extern u32 g_7101A989D0;  // 0x7101A989D0
extern u32 g_7101A989D4;  // 0x7101A989D4
extern u32 g_7101A989D8;  // 0x7101A989D8
extern u32 g_7101A989DC;  // 0x7101A989DC
extern u32 g_7101A989E0;  // 0x7101A989E0
extern u32 g_7101A989E4;  // 0x7101A989E4
extern bool g_7101A989E8;  // 0x7101A989E8
void F_710131D680(void*) __asm__("Fn_710131D680");
void F_710131D720(void*) __asm__("Fn_710131D720");

// 0x710131DD00
void Init_0131DD00() {
    g_7101A989AC = 0;
    g_7101A989B0 = 0x54484B41;
    g_7101A989B4 = 0x434F4D50;
    g_7101A989B8 = 0x54454D50;
    g_7101A989BC = 0;
    g_7101A989C0 = 0x41435456;
    g_7101A989C4 = 0x49435456;
    g_7101A989C8 = 0;
    g_7101A989CC = 0x41435456;
    g_7101A989D0 = 0x49435456;
    g_7101A989D4 = 0x5844454C;
    g_7101A989D8 = 0x4C414354;
    g_7101A989DC = 0x54414354;
    g_7101A989E0 = 0x41434D50;
    g_7101A989E4 = 0x49434D50;
    g_7101A989E8 = RegisterLocalType(0xFD9F4E5C, (const void*)&F_710131D680,
                                     (const void*)&F_710131D720);  // hot
}
