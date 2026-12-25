// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101998ECC;  // 0x7101998ECC
extern u32 g_7101998ED0;  // 0x7101998ED0
extern u32 g_7101998ED4;  // 0x7101998ED4
extern u32 g_7101998ED8;  // 0x7101998ED8
extern u32 g_7101998EDC;  // 0x7101998EDC
extern u32 g_7101998EE0;  // 0x7101998EE0
extern u32 g_7101998EE4;  // 0x7101998EE4
extern u32 g_7101998EE8;  // 0x7101998EE8
extern u32 g_7101998EEC;  // 0x7101998EEC
extern u32 g_7101998EF0;  // 0x7101998EF0
extern u32 g_7101998EF4;  // 0x7101998EF4
extern u32 g_7101998EF8;  // 0x7101998EF8
extern u32 g_7101998EFC;  // 0x7101998EFC
extern u32 g_7101998F00;  // 0x7101998F00
extern u32 g_7101998F04;  // 0x7101998F04
extern bool g_7101998F08;  // 0x7101998F08
void F_7100A11730(void*) __asm__("Fn_7100A11730");
void F_7100A0CF90(void*) __asm__("Fn_7100A0CF90");

// 0x7101130010
void Init_01130010() {
    g_7101998ECC = 0;
    g_7101998ED0 = 0x54484B41;
    g_7101998ED4 = 0x434F4D50;
    g_7101998ED8 = 0x54454D50;
    g_7101998EDC = 0;
    g_7101998EE0 = 0x41435456;
    g_7101998EE4 = 0x49435456;
    g_7101998EE8 = 0;
    g_7101998EEC = 0x41435456;
    g_7101998EF0 = 0x49435456;
    g_7101998EF4 = 0x5844454C;
    g_7101998EF8 = 0x4C414354;
    g_7101998EFC = 0x54414354;
    g_7101998F00 = 0x41434D50;
    g_7101998F04 = 0x49434D50;
    g_7101998F08 = RegisterType(0x5BEFA257, (const void*)&F_7100A11730,
                                (const void*)&F_7100A0CF90);  // hot
}
