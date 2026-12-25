// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_710198FB0C;  // 0x710198FB0C
extern u32 g_710198FB10;  // 0x710198FB10
extern u32 g_710198FB14;  // 0x710198FB14
extern u32 g_710198FB18;  // 0x710198FB18
extern u32 g_710198FB1C;  // 0x710198FB1C
extern u32 g_710198FB20;  // 0x710198FB20
extern u32 g_710198FB24;  // 0x710198FB24
extern u32 g_710198FB28;  // 0x710198FB28
extern u32 g_710198FB2C;  // 0x710198FB2C
extern u32 g_710198FB30;  // 0x710198FB30
extern u32 g_710198FB34;  // 0x710198FB34
extern u32 g_710198FB38;  // 0x710198FB38
extern u32 g_710198FB3C;  // 0x710198FB3C
extern u32 g_710198FB40;  // 0x710198FB40
extern u32 g_710198FB44;  // 0x710198FB44
extern bool g_710198FB48;  // 0x710198FB48
void F_71009DE220(void*) __asm__("Fn_71009DE220");
void F_710098B630(void*) __asm__("Fn_710098B630");

// 0x7101124530
void Init_01124530() {
    g_710198FB0C = 0;
    g_710198FB10 = 0x54484B41;
    g_710198FB14 = 0x434F4D50;
    g_710198FB18 = 0x54454D50;
    g_710198FB1C = 0;
    g_710198FB20 = 0x41435456;
    g_710198FB24 = 0x49435456;
    g_710198FB28 = 0;
    g_710198FB2C = 0x41435456;
    g_710198FB30 = 0x49435456;
    g_710198FB34 = 0x5844454C;
    g_710198FB38 = 0x4C414354;
    g_710198FB3C = 0x54414354;
    g_710198FB40 = 0x41434D50;
    g_710198FB44 = 0x49434D50;
    g_710198FB48 = RegisterType(0x55E0A235, (const void*)&F_71009DE220,
                                (const void*)&F_710098B630);  // hot
}
