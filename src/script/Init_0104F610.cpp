// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019754F8;  // 0x71019754F8
extern u32 g_71019754FC;  // 0x71019754FC
extern u32 g_7101975500;  // 0x7101975500
extern u32 g_7101975504;  // 0x7101975504
extern u32 g_7101975508;  // 0x7101975508
extern u32 g_710197550C;  // 0x710197550C
extern u32 g_7101975510;  // 0x7101975510
extern u32 g_7101975514;  // 0x7101975514
extern u32 g_7101975518;  // 0x7101975518
extern u32 g_710197551C;  // 0x710197551C
extern u32 g_7101975520;  // 0x7101975520
extern u32 g_7101975524;  // 0x7101975524
extern u32 g_7101975528;  // 0x7101975528
extern u32 g_710197552C;  // 0x710197552C
extern u32 g_7101975530;  // 0x7101975530
extern bool g_7101975534;  // 0x7101975534
void F_7100919C00(void*) __asm__("Fn_7100919C00");
void F_7100940800(void*) __asm__("Fn_7100940800");

// 0x710104F610
void Init_0104F610() {
    g_71019754F8 = 0;
    g_71019754FC = 0x54484B41;
    g_7101975500 = 0x434F4D50;
    g_7101975504 = 0x54454D50;
    g_7101975508 = 0;
    g_710197550C = 0x41435456;
    g_7101975510 = 0x49435456;
    g_7101975514 = 0;
    g_7101975518 = 0x41435456;
    g_710197551C = 0x49435456;
    g_7101975520 = 0x5844454C;
    g_7101975524 = 0x4C414354;
    g_7101975528 = 0x54414354;
    g_710197552C = 0x41434D50;
    g_7101975530 = 0x49434D50;
    g_7101975534 = RegisterType(0xCE897384, (const void*)&F_7100919C00,
                                (const void*)&F_7100940800);  // hot
}
