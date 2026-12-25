// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101999124;  // 0x7101999124
extern u32 g_7101999128;  // 0x7101999128
extern u32 g_710199912C;  // 0x710199912C
extern u32 g_7101999130;  // 0x7101999130
extern u32 g_7101999134;  // 0x7101999134
extern u32 g_7101999138;  // 0x7101999138
extern u32 g_710199913C;  // 0x710199913C
extern u32 g_7101999140;  // 0x7101999140
extern u32 g_7101999144;  // 0x7101999144
extern u32 g_7101999148;  // 0x7101999148
extern u32 g_710199914C;  // 0x710199914C
extern u32 g_7101999150;  // 0x7101999150
extern u32 g_7101999154;  // 0x7101999154
extern u32 g_7101999158;  // 0x7101999158
extern u32 g_710199915C;  // 0x710199915C
extern bool g_7101999160;  // 0x7101999160
void F_71008CA050(void*) __asm__("Fn_71008CA050");
void F_71007F6E60(void*) __asm__("Fn_71007F6E60");

// 0x7101134910
void Init_01134910() {
    g_7101999124 = 0;
    g_7101999128 = 0x54484B41;
    g_710199912C = 0x434F4D50;
    g_7101999130 = 0x54454D50;
    g_7101999134 = 0;
    g_7101999138 = 0x41435456;
    g_710199913C = 0x49435456;
    g_7101999140 = 0;
    g_7101999144 = 0x41435456;
    g_7101999148 = 0x49435456;
    g_710199914C = 0x5844454C;
    g_7101999150 = 0x4C414354;
    g_7101999154 = 0x54414354;
    g_7101999158 = 0x41434D50;
    g_710199915C = 0x49434D50;
    g_7101999160 = RegisterType(0x7C4610CC, (const void*)&F_71008CA050,
                                (const void*)&F_71007F6E60);  // hot
}
