// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019875E8;  // 0x71019875E8
extern u32 g_71019875EC;  // 0x71019875EC
extern u32 g_71019875F0;  // 0x71019875F0
extern u32 g_71019875F4;  // 0x71019875F4
extern u32 g_71019875F8;  // 0x71019875F8
extern u32 g_71019875FC;  // 0x71019875FC
extern u32 g_7101987600;  // 0x7101987600
extern u32 g_7101987604;  // 0x7101987604
extern u32 g_7101987608;  // 0x7101987608
extern u32 g_710198760C;  // 0x710198760C
extern u32 g_7101987610;  // 0x7101987610
extern u32 g_7101987614;  // 0x7101987614
extern u32 g_7101987618;  // 0x7101987618
extern u32 g_710198761C;  // 0x710198761C
extern u32 g_7101987620;  // 0x7101987620
extern bool g_7101987624;  // 0x7101987624
void F_71010BD470(void*) __asm__("Fn_71010BD470");
void F_71010BD510(void*) __asm__("Fn_71010BD510");

// 0x71010BE150
void Init_010BE150() {
    g_71019875E8 = 0;
    g_71019875EC = 0x54484B41;
    g_71019875F0 = 0x434F4D50;
    g_71019875F4 = 0x54454D50;
    g_71019875F8 = 0;
    g_71019875FC = 0x41435456;
    g_7101987600 = 0x49435456;
    g_7101987604 = 0;
    g_7101987608 = 0x41435456;
    g_710198760C = 0x49435456;
    g_7101987610 = 0x5844454C;
    g_7101987614 = 0x4C414354;
    g_7101987618 = 0x54414354;
    g_710198761C = 0x41434D50;
    g_7101987620 = 0x49434D50;
    g_7101987624 = RegisterType(0xF5828B90, (const void*)&F_71010BD470,
                                (const void*)&F_71010BD510);  // hot
}
