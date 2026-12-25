// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_7101978ED8;  // 0x7101978ED8
extern u64a4 g_7101978EE0;  // 0x7101978EE0
extern u32 g_7101978EE8;  // 0x7101978EE8
extern u32 g_7101978EEC;  // 0x7101978EEC
extern u32 g_7101978EF0;  // 0x7101978EF0
extern u32 g_7101978EF4;  // 0x7101978EF4
extern u32 g_7101978EF8;  // 0x7101978EF8
extern u32 g_7101978EFC;  // 0x7101978EFC
extern u32 g_7101978F00;  // 0x7101978F00
extern u32 g_7101978F04;  // 0x7101978F04
extern u32 g_7101978F08;  // 0x7101978F08
extern u32 g_7101978F10;  // 0x7101978F10
extern u32 g_7101978F14;  // 0x7101978F14
extern u32 g_7101978F0C;  // 0x7101978F0C
extern u32 g_7101978F18;  // 0x7101978F18
extern u32 g_7101978F1C;  // 0x7101978F1C
extern u32 g_7101978F20;  // 0x7101978F20
extern bool g_7101978F24;  // 0x7101978F24
void F_7100C58E70(void*) __asm__("fn_7100C58E70");
void F_7100C59020(void*) __asm__("fn_7100C59020");

// 0x710107F790
void Init_0107F790() {
    g_7101978EE8 = 0;
    g_7101978ED8 = 0xFFFFFFFFFFFFFFFF;
    g_7101978EE0 = 0xFFFFFFFFFFFFFFFF;
    g_7101978EEC = 0x54484B41;
    g_7101978EF0 = 0x434F4D50;
    g_7101978EF4 = 0x54454D50;
    g_7101978EF8 = 0;
    g_7101978EFC = 0x41435456;
    g_7101978F00 = 0x49435456;
    g_7101978F04 = 0;
    g_7101978F08 = 0x41435456;
    g_7101978F10 = 0x5844454C;
    g_7101978F14 = 0x4C414354;
    g_7101978F0C = 0x49435456;
    g_7101978F18 = 0x54414354;
    g_7101978F1C = 0x41434D50;
    g_7101978F20 = 0x49434D50;
    g_7101978F24 = RegisterType(0x3FF09494, (const void*)&F_7100C58E70,
                                (const void*)&F_7100C59020);  // hot
}
