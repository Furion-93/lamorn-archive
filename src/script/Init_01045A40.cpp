// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101974EE8;  // 0x7101974EE8
extern u32 g_7101974EEC;  // 0x7101974EEC
extern u32 g_7101974EF0;  // 0x7101974EF0
extern u32 g_7101974EF4;  // 0x7101974EF4
extern u32 g_7101974EF8;  // 0x7101974EF8
extern u32 g_7101974EFC;  // 0x7101974EFC
extern u32 g_7101974F00;  // 0x7101974F00
extern u32 g_7101974F04;  // 0x7101974F04
extern u32 g_7101974F08;  // 0x7101974F08
extern u32 g_7101974F0C;  // 0x7101974F0C
extern u32 g_7101974F10;  // 0x7101974F10
extern u32 g_7101974F14;  // 0x7101974F14
extern u32 g_7101974F18;  // 0x7101974F18
extern u32 g_7101974F1C;  // 0x7101974F1C
extern u32 g_7101974F20;  // 0x7101974F20
extern bool g_7101974F24;  // 0x7101974F24
void F_7101045360(void*) __asm__("Fn_7101045360");
void F_7101045400(void*) __asm__("Fn_7101045400");

// 0x7101045A40
void Init_01045A40() {
    g_7101974EE8 = 0;
    g_7101974EEC = 0x54484B41;
    g_7101974EF0 = 0x434F4D50;
    g_7101974EF4 = 0x54454D50;
    g_7101974EF8 = 0;
    g_7101974EFC = 0x41435456;
    g_7101974F00 = 0x49435456;
    g_7101974F04 = 0;
    g_7101974F08 = 0x41435456;
    g_7101974F0C = 0x49435456;
    g_7101974F10 = 0x5844454C;
    g_7101974F14 = 0x4C414354;
    g_7101974F18 = 0x54414354;
    g_7101974F1C = 0x41434D50;
    g_7101974F20 = 0x49434D50;
    g_7101974F24 = RegisterType(0x35227470, (const void*)&F_7101045360,
                                (const void*)&F_7101045400);  // hot
}
