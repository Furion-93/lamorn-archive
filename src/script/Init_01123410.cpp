// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_710198FA8C;  // 0x710198FA8C
extern u32 g_710198FA90;  // 0x710198FA90
extern u32 g_710198FA94;  // 0x710198FA94
extern u32 g_710198FA98;  // 0x710198FA98
extern u32 g_710198FA9C;  // 0x710198FA9C
extern u32 g_710198FAA0;  // 0x710198FAA0
extern u32 g_710198FAA4;  // 0x710198FAA4
extern u32 g_710198FAA8;  // 0x710198FAA8
extern u32 g_710198FAAC;  // 0x710198FAAC
extern u32 g_710198FAB0;  // 0x710198FAB0
extern u32 g_710198FAB4;  // 0x710198FAB4
extern u32 g_710198FAB8;  // 0x710198FAB8
extern u32 g_710198FABC;  // 0x710198FABC
extern u32 g_710198FAC0;  // 0x710198FAC0
extern u32 g_710198FAC4;  // 0x710198FAC4
extern bool g_710198FAC8;  // 0x710198FAC8
void F_7101122900(void*) __asm__("Fn_7101122900");
void F_71011229A0(void*) __asm__("Fn_71011229A0");

// 0x7101123410
void Init_01123410() {
    g_710198FA8C = 0;
    g_710198FA90 = 0x54484B41;
    g_710198FA94 = 0x434F4D50;
    g_710198FA98 = 0x54454D50;
    g_710198FA9C = 0;
    g_710198FAA0 = 0x41435456;
    g_710198FAA4 = 0x49435456;
    g_710198FAA8 = 0;
    g_710198FAAC = 0x41435456;
    g_710198FAB0 = 0x49435456;
    g_710198FAB4 = 0x5844454C;
    g_710198FAB8 = 0x4C414354;
    g_710198FABC = 0x54414354;
    g_710198FAC0 = 0x41434D50;
    g_710198FAC4 = 0x49434D50;
    g_710198FAC8 = RegisterType(0x88B2375B, (const void*)&F_7101122900,
                                (const void*)&F_71011229A0);  // hot
}
