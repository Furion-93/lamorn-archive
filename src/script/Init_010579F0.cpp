// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101975AB8;  // 0x7101975AB8
extern u32 g_7101975ABC;  // 0x7101975ABC
extern u32 g_7101975AC0;  // 0x7101975AC0
extern u32 g_7101975AC4;  // 0x7101975AC4
extern u32 g_7101975AC8;  // 0x7101975AC8
extern u32 g_7101975ACC;  // 0x7101975ACC
extern u32 g_7101975AD0;  // 0x7101975AD0
extern u32 g_7101975AD4;  // 0x7101975AD4
extern u32 g_7101975AD8;  // 0x7101975AD8
extern u32 g_7101975ADC;  // 0x7101975ADC
extern u32 g_7101975AE0;  // 0x7101975AE0
extern u32 g_7101975AE4;  // 0x7101975AE4
extern u32 g_7101975AE8;  // 0x7101975AE8
extern u32 g_7101975AEC;  // 0x7101975AEC
extern u32 g_7101975AF0;  // 0x7101975AF0
extern bool g_7101975AF4;  // 0x7101975AF4
void F_7100858DC0(void*) __asm__("Fn_7100858DC0");
void F_71007837B0(void*) __asm__("Fn_71007837B0");

// 0x71010579F0
void Init_010579F0() {
    g_7101975AB8 = 0;
    g_7101975ABC = 0x54484B41;
    g_7101975AC0 = 0x434F4D50;
    g_7101975AC4 = 0x54454D50;
    g_7101975AC8 = 0;
    g_7101975ACC = 0x41435456;
    g_7101975AD0 = 0x49435456;
    g_7101975AD4 = 0;
    g_7101975AD8 = 0x41435456;
    g_7101975ADC = 0x49435456;
    g_7101975AE0 = 0x5844454C;
    g_7101975AE4 = 0x4C414354;
    g_7101975AE8 = 0x54414354;
    g_7101975AEC = 0x41434D50;
    g_7101975AF0 = 0x49434D50;
    g_7101975AF4 = RegisterType(0x781CF6A7, (const void*)&F_7100858DC0,
                                (const void*)&F_71007837B0);  // hot
}
