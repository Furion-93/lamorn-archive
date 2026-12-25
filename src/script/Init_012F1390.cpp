// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101A8A988;  // 0x7101A8A988
extern u32 g_7101A8A98C;  // 0x7101A8A98C
extern u32 g_7101A8A990;  // 0x7101A8A990
extern u32 g_7101A8A994;  // 0x7101A8A994
extern u32 g_7101A8A998;  // 0x7101A8A998
extern u32 g_7101A8A99C;  // 0x7101A8A99C
extern u32 g_7101A8A9A0;  // 0x7101A8A9A0
extern u32 g_7101A8A9A4;  // 0x7101A8A9A4
extern u32 g_7101A8A9A8;  // 0x7101A8A9A8
extern u32 g_7101A8A9AC;  // 0x7101A8A9AC
extern u32 g_7101A8A9B0;  // 0x7101A8A9B0
extern u32 g_7101A8A9B4;  // 0x7101A8A9B4
extern u32 g_7101A8A9B8;  // 0x7101A8A9B8
extern u32 g_7101A8A9BC;  // 0x7101A8A9BC
extern u32 g_7101A8A9C0;  // 0x7101A8A9C0
extern bool g_7101A8A9C4;  // 0x7101A8A9C4
void F_7100A14080(void*) __asm__("Fn_7100A14080");
void F_7100A0F5F0(void*) __asm__("Fn_7100A0F5F0");

// 0x71012F1390
void Init_012F1390() {
    g_7101A8A988 = 0;
    g_7101A8A98C = 0x54484B41;
    g_7101A8A990 = 0x434F4D50;
    g_7101A8A994 = 0x54454D50;
    g_7101A8A998 = 0;
    g_7101A8A99C = 0x41435456;
    g_7101A8A9A0 = 0x49435456;
    g_7101A8A9A4 = 0;
    g_7101A8A9A8 = 0x41435456;
    g_7101A8A9AC = 0x49435456;
    g_7101A8A9B0 = 0x5844454C;
    g_7101A8A9B4 = 0x4C414354;
    g_7101A8A9B8 = 0x54414354;
    g_7101A8A9BC = 0x41434D50;
    g_7101A8A9C0 = 0x49434D50;
    g_7101A8A9C4 = RegisterLocalType(0xFBBC7198, (const void*)&F_7100A14080,
                                     (const void*)&F_7100A0F5F0);  // hot
}
