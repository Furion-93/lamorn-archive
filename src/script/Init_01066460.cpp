// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019764E8;  // 0x71019764E8
extern u32 g_71019764EC;  // 0x71019764EC
extern u32 g_71019764F0;  // 0x71019764F0
extern u32 g_71019764F4;  // 0x71019764F4
extern u32 g_71019764F8;  // 0x71019764F8
extern u32 g_71019764FC;  // 0x71019764FC
extern u32 g_7101976500;  // 0x7101976500
extern u32 g_7101976504;  // 0x7101976504
extern u32 g_7101976508;  // 0x7101976508
extern u32 g_710197650C;  // 0x710197650C
extern u32 g_7101976510;  // 0x7101976510
extern u32 g_7101976514;  // 0x7101976514
extern u32 g_7101976518;  // 0x7101976518
extern u32 g_710197651C;  // 0x710197651C
extern u32 g_7101976520;  // 0x7101976520
extern bool g_7101976524;  // 0x7101976524
void F_710061FF60(void*) __asm__("Fn_710061FF60");
void F_71006D5280(void*) __asm__("Fn_71006D5280");

// 0x7101066460
void Init_01066460() {
    g_71019764E8 = 0;
    g_71019764EC = 0x54484B41;
    g_71019764F0 = 0x434F4D50;
    g_71019764F4 = 0x54454D50;
    g_71019764F8 = 0;
    g_71019764FC = 0x41435456;
    g_7101976500 = 0x49435456;
    g_7101976504 = 0;
    g_7101976508 = 0x41435456;
    g_710197650C = 0x49435456;
    g_7101976510 = 0x5844454C;
    g_7101976514 = 0x4C414354;
    g_7101976518 = 0x54414354;
    g_710197651C = 0x41434D50;
    g_7101976520 = 0x49434D50;
    g_7101976524 = RegisterType(0x96686E6C, (const void*)&F_710061FF60,
                                (const void*)&F_71006D5280);  // hot
}
