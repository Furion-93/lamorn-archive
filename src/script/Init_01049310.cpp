// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101975178;  // 0x7101975178
extern u32 g_710197517C;  // 0x710197517C
extern u32 g_7101975180;  // 0x7101975180
extern u32 g_7101975184;  // 0x7101975184
extern u32 g_7101975188;  // 0x7101975188
extern u32 g_710197518C;  // 0x710197518C
extern u32 g_7101975190;  // 0x7101975190
extern u32 g_7101975194;  // 0x7101975194
extern u32 g_7101975198;  // 0x7101975198
extern u32 g_710197519C;  // 0x710197519C
extern u32 g_71019751A0;  // 0x71019751A0
extern u32 g_71019751A4;  // 0x71019751A4
extern u32 g_71019751A8;  // 0x71019751A8
extern u32 g_71019751AC;  // 0x71019751AC
extern u32 g_71019751B0;  // 0x71019751B0
extern bool g_71019751B4;  // 0x71019751B4
void F_7101048D50(void*) __asm__("Fn_7101048D50");
void F_7101048DF0(void*) __asm__("Fn_7101048DF0");

// 0x7101049310
void Init_01049310() {
    g_7101975178 = 0;
    g_710197517C = 0x54484B41;
    g_7101975180 = 0x434F4D50;
    g_7101975184 = 0x54454D50;
    g_7101975188 = 0;
    g_710197518C = 0x41435456;
    g_7101975190 = 0x49435456;
    g_7101975194 = 0;
    g_7101975198 = 0x41435456;
    g_710197519C = 0x49435456;
    g_71019751A0 = 0x5844454C;
    g_71019751A4 = 0x4C414354;
    g_71019751A8 = 0x54414354;
    g_71019751AC = 0x41434D50;
    g_71019751B0 = 0x49434D50;
    g_71019751B4 = RegisterType(0x4CEAD793, (const void*)&F_7101048D50,
                                (const void*)&F_7101048DF0);  // hot
}
