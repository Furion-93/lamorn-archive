// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101978ABC;  // 0x7101978ABC
extern u32 g_7101978AC0;  // 0x7101978AC0
extern u32 g_7101978AC4;  // 0x7101978AC4
extern u32 g_7101978AC8;  // 0x7101978AC8
extern u32 g_7101978ACC;  // 0x7101978ACC
extern u32 g_7101978AD0;  // 0x7101978AD0
extern u32 g_7101978AD4;  // 0x7101978AD4
extern u32 g_7101978AD8;  // 0x7101978AD8
extern u32 g_7101978ADC;  // 0x7101978ADC
extern u32 g_7101978AE0;  // 0x7101978AE0
extern u32 g_7101978AE4;  // 0x7101978AE4
extern u32 g_7101978AE8;  // 0x7101978AE8
extern u32 g_7101978AEC;  // 0x7101978AEC
extern u32 g_7101978AF0;  // 0x7101978AF0
extern u32 g_7101978AF4;  // 0x7101978AF4
extern bool g_7101978AF8;  // 0x7101978AF8
void F_7100901830(void*) __asm__("Fn_7100901830");
void F_710083B1D0(void*) __asm__("Fn_710083B1D0");

// 0x7101077300
void Init_01077300() {
    g_7101978ABC = 0;
    g_7101978AC0 = 0x54484B41;
    g_7101978AC4 = 0x434F4D50;
    g_7101978AC8 = 0x54454D50;
    g_7101978ACC = 0;
    g_7101978AD0 = 0x41435456;
    g_7101978AD4 = 0x49435456;
    g_7101978AD8 = 0;
    g_7101978ADC = 0x41435456;
    g_7101978AE0 = 0x49435456;
    g_7101978AE4 = 0x5844454C;
    g_7101978AE8 = 0x4C414354;
    g_7101978AEC = 0x54414354;
    g_7101978AF0 = 0x41434D50;
    g_7101978AF4 = 0x49434D50;
    g_7101978AF8 = RegisterType(0x2783FB7F, (const void*)&F_7100901830,
                                (const void*)&F_710083B1D0);  // hot
}
