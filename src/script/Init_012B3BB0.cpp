// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101A71DE8;  // 0x7101A71DE8
extern u32 g_7101A71DEC;  // 0x7101A71DEC
extern u32 g_7101A71DF0;  // 0x7101A71DF0
extern u32 g_7101A71DF4;  // 0x7101A71DF4
extern u32 g_7101A71DF8;  // 0x7101A71DF8
extern u32 g_7101A71DFC;  // 0x7101A71DFC
extern u32 g_7101A71E00;  // 0x7101A71E00
extern u32 g_7101A71E04;  // 0x7101A71E04
extern u32 g_7101A71E08;  // 0x7101A71E08
extern u32 g_7101A71E0C;  // 0x7101A71E0C
extern u32 g_7101A71E10;  // 0x7101A71E10
extern u32 g_7101A71E14;  // 0x7101A71E14
extern u32 g_7101A71E18;  // 0x7101A71E18
extern u32 g_7101A71E1C;  // 0x7101A71E1C
extern u32 g_7101A71E20;  // 0x7101A71E20
extern bool g_7101A71E24;  // 0x7101A71E24
void F_7100A273C0(void*) __asm__("Fn_7100A273C0");
void F_7100A7FB90(void*) __asm__("Fn_7100A7FB90");

// 0x71012B3BB0
void Init_012B3BB0() {
    g_7101A71DE8 = 0;
    g_7101A71DEC = 0x54484B41;
    g_7101A71DF0 = 0x434F4D50;
    g_7101A71DF4 = 0x54454D50;
    g_7101A71DF8 = 0;
    g_7101A71DFC = 0x41435456;
    g_7101A71E00 = 0x49435456;
    g_7101A71E04 = 0;
    g_7101A71E08 = 0x41435456;
    g_7101A71E0C = 0x49435456;
    g_7101A71E10 = 0x5844454C;
    g_7101A71E14 = 0x4C414354;
    g_7101A71E18 = 0x54414354;
    g_7101A71E1C = 0x41434D50;
    g_7101A71E20 = 0x49434D50;
    g_7101A71E24 = RegisterLocalType(0x2A51FD6B, (const void*)&F_7100A273C0,
                                     (const void*)&F_7100A7FB90);  // hot
}
