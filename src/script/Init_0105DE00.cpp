// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101975EF4;  // 0x7101975EF4
extern u32 g_7101975EF8;  // 0x7101975EF8
extern u32 g_7101975EFC;  // 0x7101975EFC
extern u32 g_7101975F00;  // 0x7101975F00
extern u32 g_7101975F04;  // 0x7101975F04
extern u32 g_7101975F08;  // 0x7101975F08
extern u32 g_7101975F0C;  // 0x7101975F0C
extern u32 g_7101975F10;  // 0x7101975F10
extern u32 g_7101975F14;  // 0x7101975F14
extern u32 g_7101975F18;  // 0x7101975F18
extern u32 g_7101975F1C;  // 0x7101975F1C
extern u32 g_7101975F20;  // 0x7101975F20
extern u32 g_7101975F24;  // 0x7101975F24
extern u32 g_7101975F28;  // 0x7101975F28
extern u32 g_7101975F2C;  // 0x7101975F2C
extern bool g_7101975F30;  // 0x7101975F30
void F_7100C54060(void*) __asm__("fn_7100C54060");
void F_7100C54170(void*) __asm__("fn_7100C54170");

// 0x710105DE00
void Init_0105DE00() {
    g_7101975EF4 = 0;
    g_7101975EF8 = 0x54484B41;
    g_7101975EFC = 0x434F4D50;
    g_7101975F00 = 0x54454D50;
    g_7101975F04 = 0;
    g_7101975F08 = 0x41435456;
    g_7101975F0C = 0x49435456;
    g_7101975F10 = 0;
    g_7101975F14 = 0x41435456;
    g_7101975F18 = 0x49435456;
    g_7101975F1C = 0x5844454C;
    g_7101975F20 = 0x4C414354;
    g_7101975F24 = 0x54414354;
    g_7101975F28 = 0x41434D50;
    g_7101975F2C = 0x49434D50;
    g_7101975F30 = RegisterType(0xA62A133D, (const void*)&F_7100C54060,
                                (const void*)&F_7100C54170);  // hot
}
