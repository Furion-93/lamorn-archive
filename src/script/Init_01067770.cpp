// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019765E8;  // 0x71019765E8
extern u32 g_71019765EC;  // 0x71019765EC
extern u32 g_71019765F0;  // 0x71019765F0
extern u32 g_71019765F4;  // 0x71019765F4
extern u32 g_71019765F8;  // 0x71019765F8
extern u32 g_71019765FC;  // 0x71019765FC
extern u32 g_7101976600;  // 0x7101976600
extern u32 g_7101976604;  // 0x7101976604
extern u32 g_7101976608;  // 0x7101976608
extern u32 g_710197660C;  // 0x710197660C
extern u32 g_7101976610;  // 0x7101976610
extern u32 g_7101976614;  // 0x7101976614
extern u32 g_7101976618;  // 0x7101976618
extern u32 g_710197661C;  // 0x710197661C
extern u32 g_7101976620;  // 0x7101976620
extern bool g_7101976624;  // 0x7101976624
void F_710086C7B0(void*) __asm__("Fn_710086C7B0");
void F_71007A0A20(void*) __asm__("Fn_71007A0A20");

// 0x7101067770
void Init_01067770() {
    g_71019765E8 = 0;
    g_71019765EC = 0x54484B41;
    g_71019765F0 = 0x434F4D50;
    g_71019765F4 = 0x54454D50;
    g_71019765F8 = 0;
    g_71019765FC = 0x41435456;
    g_7101976600 = 0x49435456;
    g_7101976604 = 0;
    g_7101976608 = 0x41435456;
    g_710197660C = 0x49435456;
    g_7101976610 = 0x5844454C;
    g_7101976614 = 0x4C414354;
    g_7101976618 = 0x54414354;
    g_710197661C = 0x41434D50;
    g_7101976620 = 0x49434D50;
    g_7101976624 = RegisterType(0xC2F99479, (const void*)&F_710086C7B0,
                                (const void*)&F_71007A0A20);  // hot
}
