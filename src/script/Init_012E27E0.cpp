// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101A83108;  // 0x7101A83108
extern u32 g_7101A8310C;  // 0x7101A8310C
extern u32 g_7101A83110;  // 0x7101A83110
extern u32 g_7101A83114;  // 0x7101A83114
extern u32 g_7101A83118;  // 0x7101A83118
extern u32 g_7101A8311C;  // 0x7101A8311C
extern u32 g_7101A83120;  // 0x7101A83120
extern u32 g_7101A83124;  // 0x7101A83124
extern u32 g_7101A83128;  // 0x7101A83128
extern u32 g_7101A8312C;  // 0x7101A8312C
extern u32 g_7101A83130;  // 0x7101A83130
extern u32 g_7101A83134;  // 0x7101A83134
extern u32 g_7101A83138;  // 0x7101A83138
extern u32 g_7101A8313C;  // 0x7101A8313C
extern u32 g_7101A83140;  // 0x7101A83140
extern bool g_7101A83144;  // 0x7101A83144
void F_7100B2CAE0(void*) __asm__("Fn_7100B2CAE0");
void F_7100B2B760(void*) __asm__("Fn_7100B2B760");

// 0x71012E27E0
void Init_012E27E0() {
    g_7101A83108 = 0;
    g_7101A8310C = 0x54484B41;
    g_7101A83110 = 0x434F4D50;
    g_7101A83114 = 0x54454D50;
    g_7101A83118 = 0;
    g_7101A8311C = 0x41435456;
    g_7101A83120 = 0x49435456;
    g_7101A83124 = 0;
    g_7101A83128 = 0x41435456;
    g_7101A8312C = 0x49435456;
    g_7101A83130 = 0x5844454C;
    g_7101A83134 = 0x4C414354;
    g_7101A83138 = 0x54414354;
    g_7101A8313C = 0x41434D50;
    g_7101A83140 = 0x49434D50;
    g_7101A83144 = RegisterLocalType(0x2CDDBEB6, (const void*)&F_7100B2CAE0,
                                     (const void*)&F_7100B2B760);  // hot
}
