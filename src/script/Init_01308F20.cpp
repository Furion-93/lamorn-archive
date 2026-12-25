// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101A8EEEC;  // 0x7101A8EEEC
extern u32 g_7101A8EEF0;  // 0x7101A8EEF0
extern u32 g_7101A8EEF4;  // 0x7101A8EEF4
extern u32 g_7101A8EEF8;  // 0x7101A8EEF8
extern u32 g_7101A8EEFC;  // 0x7101A8EEFC
extern u32 g_7101A8EF00;  // 0x7101A8EF00
extern u32 g_7101A8EF04;  // 0x7101A8EF04
extern u32 g_7101A8EF08;  // 0x7101A8EF08
extern u32 g_7101A8EF0C;  // 0x7101A8EF0C
extern u32 g_7101A8EF10;  // 0x7101A8EF10
extern u32 g_7101A8EF14;  // 0x7101A8EF14
extern u32 g_7101A8EF18;  // 0x7101A8EF18
extern u32 g_7101A8EF1C;  // 0x7101A8EF1C
extern u32 g_7101A8EF20;  // 0x7101A8EF20
extern u32 g_7101A8EF24;  // 0x7101A8EF24
extern bool g_7101A8EF28;  // 0x7101A8EF28
void F_7100A2D480(void*) __asm__("Fn_7100A2D480");
void F_7100A4CF60(void*) __asm__("Fn_7100A4CF60");

// 0x7101308F20
void Init_01308F20() {
    g_7101A8EEEC = 0;
    g_7101A8EEF0 = 0x54484B41;
    g_7101A8EEF4 = 0x434F4D50;
    g_7101A8EEF8 = 0x54454D50;
    g_7101A8EEFC = 0;
    g_7101A8EF00 = 0x41435456;
    g_7101A8EF04 = 0x49435456;
    g_7101A8EF08 = 0;
    g_7101A8EF0C = 0x41435456;
    g_7101A8EF10 = 0x49435456;
    g_7101A8EF14 = 0x5844454C;
    g_7101A8EF18 = 0x4C414354;
    g_7101A8EF1C = 0x54414354;
    g_7101A8EF20 = 0x41434D50;
    g_7101A8EF24 = 0x49434D50;
    g_7101A8EF28 = RegisterLocalType(0xDA116DD7, (const void*)&F_7100A2D480,
                                     (const void*)&F_7100A4CF60);  // hot
}
