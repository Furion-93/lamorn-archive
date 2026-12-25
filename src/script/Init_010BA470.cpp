// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101987468;  // 0x7101987468
extern u32 g_710198746C;  // 0x710198746C
extern u32 g_7101987470;  // 0x7101987470
extern u32 g_7101987474;  // 0x7101987474
extern u32 g_7101987478;  // 0x7101987478
extern u32 g_710198747C;  // 0x710198747C
extern u32 g_7101987480;  // 0x7101987480
extern u32 g_7101987484;  // 0x7101987484
extern u32 g_7101987488;  // 0x7101987488
extern u32 g_710198748C;  // 0x710198748C
extern u32 g_7101987490;  // 0x7101987490
extern u32 g_7101987494;  // 0x7101987494
extern u32 g_7101987498;  // 0x7101987498
extern u32 g_710198749C;  // 0x710198749C
extern u32 g_71019874A0;  // 0x71019874A0
extern bool g_71019874A4;  // 0x71019874A4
void F_71010B9960(void*) __asm__("Fn_71010B9960");
void F_71010B9A00(void*) __asm__("Fn_71010B9A00");

// 0x71010BA470
void Init_010BA470() {
    g_7101987468 = 0;
    g_710198746C = 0x54484B41;
    g_7101987470 = 0x434F4D50;
    g_7101987474 = 0x54454D50;
    g_7101987478 = 0;
    g_710198747C = 0x41435456;
    g_7101987480 = 0x49435456;
    g_7101987484 = 0;
    g_7101987488 = 0x41435456;
    g_710198748C = 0x49435456;
    g_7101987490 = 0x5844454C;
    g_7101987494 = 0x4C414354;
    g_7101987498 = 0x54414354;
    g_710198749C = 0x41434D50;
    g_71019874A0 = 0x49434D50;
    g_71019874A4 = RegisterType(0x244C1936, (const void*)&F_71010B9960,
                                (const void*)&F_71010B9A00);  // hot
}
