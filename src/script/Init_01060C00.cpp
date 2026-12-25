// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101976130;  // 0x7101976130
extern u32 g_7101976134;  // 0x7101976134
extern u32 g_7101976138;  // 0x7101976138
extern u32 g_710197613C;  // 0x710197613C
extern u32 g_7101976140;  // 0x7101976140
extern u32 g_7101976144;  // 0x7101976144
extern u32 g_7101976148;  // 0x7101976148
extern u32 g_710197614C;  // 0x710197614C
extern u32 g_7101976150;  // 0x7101976150
extern u32 g_7101976154;  // 0x7101976154
extern u32 g_7101976158;  // 0x7101976158
extern u32 g_710197615C;  // 0x710197615C
extern u32 g_7101976160;  // 0x7101976160
extern u32 g_7101976164;  // 0x7101976164
extern u32 g_7101976168;  // 0x7101976168
extern bool g_710197616C;  // 0x710197616C
void F_71008F9320(void*) __asm__("Fn_71008F9320");
void F_7100824EC0(void*) __asm__("Fn_7100824EC0");

// 0x7101060C00
void Init_01060C00() {
    g_7101976130 = 0;
    g_7101976134 = 0x54484B41;
    g_7101976138 = 0x434F4D50;
    g_710197613C = 0x54454D50;
    g_7101976140 = 0;
    g_7101976144 = 0x41435456;
    g_7101976148 = 0x49435456;
    g_710197614C = 0;
    g_7101976150 = 0x41435456;
    g_7101976154 = 0x49435456;
    g_7101976158 = 0x5844454C;
    g_710197615C = 0x4C414354;
    g_7101976160 = 0x54414354;
    g_7101976164 = 0x41434D50;
    g_7101976168 = 0x49434D50;
    g_710197616C = RegisterType(0xB4D92C46, (const void*)&F_71008F9320,
                                (const void*)&F_7100824EC0);  // hot
}
