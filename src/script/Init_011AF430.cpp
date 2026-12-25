// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019B3ED8;  // 0x71019B3ED8
extern u32 g_71019B3EDC;  // 0x71019B3EDC
extern u32 g_71019B3EE0;  // 0x71019B3EE0
extern u32 g_71019B3EE4;  // 0x71019B3EE4
extern u32 g_71019B3EE8;  // 0x71019B3EE8
extern u32 g_71019B3EEC;  // 0x71019B3EEC
extern u32 g_71019B3EF0;  // 0x71019B3EF0
extern u32 g_71019B3EF4;  // 0x71019B3EF4
extern u32 g_71019B3EF8;  // 0x71019B3EF8
extern u32 g_71019B3EFC;  // 0x71019B3EFC
extern u32 g_71019B3F00;  // 0x71019B3F00
extern u32 g_71019B3F04;  // 0x71019B3F04
extern u32 g_71019B3F08;  // 0x71019B3F08
extern u32 g_71019B3F0C;  // 0x71019B3F0C
extern u32 g_71019B3F10;  // 0x71019B3F10
extern bool g_71019B3F14;  // 0x71019B3F14
void F_71008FC1A0(void*) __asm__("Fn_71008FC1A0");
void F_7100885A30(void*) __asm__("Fn_7100885A30");

// 0x71011AF430
void Init_011AF430() {
    g_71019B3ED8 = 0;
    g_71019B3EDC = 0x54484B41;
    g_71019B3EE0 = 0x434F4D50;
    g_71019B3EE4 = 0x54454D50;
    g_71019B3EE8 = 0;
    g_71019B3EEC = 0x41435456;
    g_71019B3EF0 = 0x49435456;
    g_71019B3EF4 = 0;
    g_71019B3EF8 = 0x41435456;
    g_71019B3EFC = 0x49435456;
    g_71019B3F00 = 0x5844454C;
    g_71019B3F04 = 0x4C414354;
    g_71019B3F08 = 0x54414354;
    g_71019B3F0C = 0x41434D50;
    g_71019B3F10 = 0x49434D50;
    g_71019B3F14 = RegisterType(0x815F3BCA, (const void*)&F_71008FC1A0,
                                (const void*)&F_7100885A30);  // hot
}
