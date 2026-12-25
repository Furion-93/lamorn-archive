// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101974670;  // 0x7101974670
extern u32 g_7101974674;  // 0x7101974674
extern u32 g_7101974678;  // 0x7101974678
extern u32 g_710197467C;  // 0x710197467C
extern u32 g_7101974680;  // 0x7101974680
extern u32 g_7101974684;  // 0x7101974684
extern u32 g_7101974688;  // 0x7101974688
extern u32 g_710197468C;  // 0x710197468C
extern u32 g_7101974690;  // 0x7101974690
extern u32 g_7101974694;  // 0x7101974694
extern u32 g_7101974698;  // 0x7101974698
extern u32 g_710197469C;  // 0x710197469C
extern u32 g_71019746A0;  // 0x71019746A0
extern u32 g_71019746A4;  // 0x71019746A4
extern u32 g_71019746A8;  // 0x71019746A8
extern bool g_71019746AC;  // 0x71019746AC
void F_71008CB790(void*) __asm__("Fn_71008CB790");
void F_7100929CC0(void*) __asm__("Fn_7100929CC0");

// 0x7101038CC0
void Init_01038CC0() {
    g_7101974670 = 0;
    g_7101974674 = 0x54484B41;
    g_7101974678 = 0x434F4D50;
    g_710197467C = 0x54454D50;
    g_7101974680 = 0;
    g_7101974684 = 0x41435456;
    g_7101974688 = 0x49435456;
    g_710197468C = 0;
    g_7101974690 = 0x41435456;
    g_7101974694 = 0x49435456;
    g_7101974698 = 0x5844454C;
    g_710197469C = 0x4C414354;
    g_71019746A0 = 0x54414354;
    g_71019746A4 = 0x41434D50;
    g_71019746A8 = 0x49434D50;
    g_71019746AC = RegisterType(0x4CE75AE1, (const void*)&F_71008CB790,
                                (const void*)&F_7100929CC0);  // hot
}
