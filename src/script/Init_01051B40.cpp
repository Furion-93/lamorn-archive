// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101975678;  // 0x7101975678
extern u32 g_710197567C;  // 0x710197567C
extern u32 g_7101975680;  // 0x7101975680
extern u32 g_7101975684;  // 0x7101975684
extern u32 g_7101975688;  // 0x7101975688
extern u32 g_710197568C;  // 0x710197568C
extern u32 g_7101975690;  // 0x7101975690
extern u32 g_7101975694;  // 0x7101975694
extern u32 g_7101975698;  // 0x7101975698
extern u32 g_710197569C;  // 0x710197569C
extern u32 g_71019756A0;  // 0x71019756A0
extern u32 g_71019756A4;  // 0x71019756A4
extern u32 g_71019756A8;  // 0x71019756A8
extern u32 g_71019756AC;  // 0x71019756AC
extern u32 g_71019756B0;  // 0x71019756B0
extern bool g_71019756B4;  // 0x71019756B4
void F_7101051570(void*) __asm__("Fn_7101051570");
void F_7101051610(void*) __asm__("Fn_7101051610");

// 0x7101051B40
void Init_01051B40() {
    g_7101975678 = 0;
    g_710197567C = 0x54484B41;
    g_7101975680 = 0x434F4D50;
    g_7101975684 = 0x54454D50;
    g_7101975688 = 0;
    g_710197568C = 0x41435456;
    g_7101975690 = 0x49435456;
    g_7101975694 = 0;
    g_7101975698 = 0x41435456;
    g_710197569C = 0x49435456;
    g_71019756A0 = 0x5844454C;
    g_71019756A4 = 0x4C414354;
    g_71019756A8 = 0x54414354;
    g_71019756AC = 0x41434D50;
    g_71019756B0 = 0x49434D50;
    g_71019756B4 = RegisterType(0xB32F793E, (const void*)&F_7101051570,
                                (const void*)&F_7101051610);  // hot
}
