// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019761F0;  // 0x71019761F0
extern u32 g_71019761F4;  // 0x71019761F4
extern u32 g_71019761F8;  // 0x71019761F8
extern u32 g_71019761FC;  // 0x71019761FC
extern u32 g_7101976200;  // 0x7101976200
extern u32 g_7101976204;  // 0x7101976204
extern u32 g_7101976208;  // 0x7101976208
extern u32 g_710197620C;  // 0x710197620C
extern u32 g_7101976210;  // 0x7101976210
extern u32 g_7101976214;  // 0x7101976214
extern u32 g_7101976218;  // 0x7101976218
extern u32 g_710197621C;  // 0x710197621C
extern u32 g_7101976220;  // 0x7101976220
extern u32 g_7101976224;  // 0x7101976224
extern u32 g_7101976228;  // 0x7101976228
extern bool g_710197622C;  // 0x710197622C
void F_7101061C00(void*) __asm__("Fn_7101061C00");
void F_7101061CA0(void*) __asm__("Fn_7101061CA0");

// 0x7101062390
void Init_01062390() {
    g_71019761F0 = 0;
    g_71019761F4 = 0x54484B41;
    g_71019761F8 = 0x434F4D50;
    g_71019761FC = 0x54454D50;
    g_7101976200 = 0;
    g_7101976204 = 0x41435456;
    g_7101976208 = 0x49435456;
    g_710197620C = 0;
    g_7101976210 = 0x41435456;
    g_7101976214 = 0x49435456;
    g_7101976218 = 0x5844454C;
    g_710197621C = 0x4C414354;
    g_7101976220 = 0x54414354;
    g_7101976224 = 0x41434D50;
    g_7101976228 = 0x49434D50;
    g_710197622C = RegisterType(0xAB15C81A, (const void*)&F_7101061C00,
                                (const void*)&F_7101061CA0);  // hot
}
