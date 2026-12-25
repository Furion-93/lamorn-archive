// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101976170;  // 0x7101976170
extern u32 g_7101976174;  // 0x7101976174
extern u32 g_7101976178;  // 0x7101976178
extern u32 g_710197617C;  // 0x710197617C
extern u32 g_7101976180;  // 0x7101976180
extern u32 g_7101976184;  // 0x7101976184
extern u32 g_7101976188;  // 0x7101976188
extern u32 g_710197618C;  // 0x710197618C
extern u32 g_7101976190;  // 0x7101976190
extern u32 g_7101976194;  // 0x7101976194
extern u32 g_7101976198;  // 0x7101976198
extern u32 g_710197619C;  // 0x710197619C
extern u32 g_71019761A0;  // 0x71019761A0
extern u32 g_71019761A4;  // 0x71019761A4
extern u32 g_71019761A8;  // 0x71019761A8
extern bool g_71019761AC;  // 0x71019761AC
void F_7100737390(void*) __asm__("Fn_7100737390");
void F_71007306C0(void*) __asm__("Fn_71007306C0");

// 0x7101061310
void Init_01061310() {
    g_7101976170 = 0;
    g_7101976174 = 0x54484B41;
    g_7101976178 = 0x434F4D50;
    g_710197617C = 0x54454D50;
    g_7101976180 = 0;
    g_7101976184 = 0x41435456;
    g_7101976188 = 0x49435456;
    g_710197618C = 0;
    g_7101976190 = 0x41435456;
    g_7101976194 = 0x49435456;
    g_7101976198 = 0x5844454C;
    g_710197619C = 0x4C414354;
    g_71019761A0 = 0x54414354;
    g_71019761A4 = 0x41434D50;
    g_71019761A8 = 0x49434D50;
    g_71019761AC = RegisterType(0x19BD33BA, (const void*)&F_7100737390,
                                (const void*)&F_71007306C0);  // hot
}
