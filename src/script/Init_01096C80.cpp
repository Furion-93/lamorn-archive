// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019846B8;  // 0x71019846B8
extern u32 g_71019846BC;  // 0x71019846BC
extern u32 g_71019846C0;  // 0x71019846C0
extern u32 g_71019846C4;  // 0x71019846C4
extern u32 g_71019846C8;  // 0x71019846C8
extern u32 g_71019846CC;  // 0x71019846CC
extern u32 g_71019846D0;  // 0x71019846D0
extern u32 g_71019846D4;  // 0x71019846D4
extern u32 g_71019846D8;  // 0x71019846D8
extern u32 g_71019846DC;  // 0x71019846DC
extern u32 g_71019846E0;  // 0x71019846E0
extern u32 g_71019846E4;  // 0x71019846E4
extern u32 g_71019846E8;  // 0x71019846E8
extern u32 g_71019846EC;  // 0x71019846EC
extern u32 g_71019846F0;  // 0x71019846F0
extern bool g_71019846F4;  // 0x71019846F4
void F_71007C62B0(void*) __asm__("Fn_71007C62B0");
void F_71006F9810(void*) __asm__("Fn_71006F9810");

// 0x7101096C80
void Init_01096C80() {
    g_71019846B8 = 0;
    g_71019846BC = 0x54484B41;
    g_71019846C0 = 0x434F4D50;
    g_71019846C4 = 0x54454D50;
    g_71019846C8 = 0;
    g_71019846CC = 0x41435456;
    g_71019846D0 = 0x49435456;
    g_71019846D4 = 0;
    g_71019846D8 = 0x41435456;
    g_71019846DC = 0x49435456;
    g_71019846E0 = 0x5844454C;
    g_71019846E4 = 0x4C414354;
    g_71019846E8 = 0x54414354;
    g_71019846EC = 0x41434D50;
    g_71019846F0 = 0x49434D50;
    g_71019846F4 = RegisterType(0xC9BDF35C, (const void*)&F_71007C62B0,
                                (const void*)&F_71006F9810);  // hot
}
