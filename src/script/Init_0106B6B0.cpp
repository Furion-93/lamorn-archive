// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019767E8;  // 0x71019767E8
extern u32 g_71019767EC;  // 0x71019767EC
extern u32 g_71019767F0;  // 0x71019767F0
extern u32 g_71019767F4;  // 0x71019767F4
extern u32 g_71019767F8;  // 0x71019767F8
extern u32 g_71019767FC;  // 0x71019767FC
extern u32 g_7101976800;  // 0x7101976800
extern u32 g_7101976804;  // 0x7101976804
extern u32 g_7101976808;  // 0x7101976808
extern u32 g_710197680C;  // 0x710197680C
extern u32 g_7101976810;  // 0x7101976810
extern u32 g_7101976814;  // 0x7101976814
extern u32 g_7101976818;  // 0x7101976818
extern u32 g_710197681C;  // 0x710197681C
extern u32 g_7101976820;  // 0x7101976820
extern bool g_7101976824;  // 0x7101976824
void F_710106A790(void*) __asm__("Fn_710106A790");
void F_710106A830(void*) __asm__("Fn_710106A830");

// 0x710106B6B0
void Init_0106B6B0() {
    g_71019767E8 = 0;
    g_71019767EC = 0x54484B41;
    g_71019767F0 = 0x434F4D50;
    g_71019767F4 = 0x54454D50;
    g_71019767F8 = 0;
    g_71019767FC = 0x41435456;
    g_7101976800 = 0x49435456;
    g_7101976804 = 0;
    g_7101976808 = 0x41435456;
    g_710197680C = 0x49435456;
    g_7101976810 = 0x5844454C;
    g_7101976814 = 0x4C414354;
    g_7101976818 = 0x54414354;
    g_710197681C = 0x41434D50;
    g_7101976820 = 0x49434D50;
    g_7101976824 = RegisterType(0xF5B5EA5B, (const void*)&F_710106A790,
                                (const void*)&F_710106A830);  // hot
}
