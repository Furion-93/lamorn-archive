// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101979684;  // 0x7101979684
extern u32 g_7101979688;  // 0x7101979688
extern u32 g_710197968C;  // 0x710197968C
extern u32 g_7101979690;  // 0x7101979690
extern u32 g_7101979694;  // 0x7101979694
extern u32 g_7101979698;  // 0x7101979698
extern u32 g_710197969C;  // 0x710197969C
extern u32 g_71019796A0;  // 0x71019796A0
extern u32 g_71019796A4;  // 0x71019796A4
extern u32 g_71019796A8;  // 0x71019796A8
extern u32 g_71019796AC;  // 0x71019796AC
extern u32 g_71019796B0;  // 0x71019796B0
extern u32 g_71019796B4;  // 0x71019796B4
extern u32 g_71019796B8;  // 0x71019796B8
extern u32 g_71019796BC;  // 0x71019796BC
extern bool g_71019796C0;  // 0x71019796C0
void F_7100C5E780(void*) __asm__("fn_7100C5E780");
void F_710108D260(void*) __asm__("fn_710108D260");

// 0x710108D820
void Init_0108D820() {
    g_7101979684 = 0;
    g_7101979688 = 0x54484B41;
    g_710197968C = 0x434F4D50;
    g_7101979690 = 0x54454D50;
    g_7101979694 = 0;
    g_7101979698 = 0x41435456;
    g_710197969C = 0x49435456;
    g_71019796A0 = 0;
    g_71019796A4 = 0x41435456;
    g_71019796A8 = 0x49435456;
    g_71019796AC = 0x5844454C;
    g_71019796B0 = 0x4C414354;
    g_71019796B4 = 0x54414354;
    g_71019796B8 = 0x41434D50;
    g_71019796BC = 0x49434D50;
    g_71019796C0 = RegisterType(0x8E788703, (const void*)&F_7100C5E780,
                                (const void*)&F_710108D260);  // hot
}
