// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101979140;  // 0x7101979140
extern u32 g_7101979144;  // 0x7101979144
extern u32 g_7101979148;  // 0x7101979148
extern u32 g_710197914C;  // 0x710197914C
extern u32 g_7101979150;  // 0x7101979150
extern u32 g_7101979154;  // 0x7101979154
extern u32 g_7101979158;  // 0x7101979158
extern u32 g_710197915C;  // 0x710197915C
extern u32 g_7101979160;  // 0x7101979160
extern u32 g_7101979164;  // 0x7101979164
extern u32 g_7101979168;  // 0x7101979168
extern u32 g_710197916C;  // 0x710197916C
extern u32 g_7101979170;  // 0x7101979170
extern u32 g_7101979174;  // 0x7101979174
extern u32 g_7101979178;  // 0x7101979178
extern bool g_710197917C;  // 0x710197917C
void F_7100C5AD90(void*) __asm__("fn_7100C5AD90");
void F_7101084420(void*) __asm__("fn_7101084420");

// 0x71010849F0
void Init_010849F0() {
    g_7101979140 = 0;
    g_7101979144 = 0x54484B41;
    g_7101979148 = 0x434F4D50;
    g_710197914C = 0x54454D50;
    g_7101979150 = 0;
    g_7101979154 = 0x41435456;
    g_7101979158 = 0x49435456;
    g_710197915C = 0;
    g_7101979160 = 0x41435456;
    g_7101979164 = 0x49435456;
    g_7101979168 = 0x5844454C;
    g_710197916C = 0x4C414354;
    g_7101979170 = 0x54414354;
    g_7101979174 = 0x41434D50;
    g_7101979178 = 0x49434D50;
    g_710197917C = RegisterType(0x7E6BDF09, (const void*)&F_7100C5AD90,
                                (const void*)&F_7101084420);  // hot
}
