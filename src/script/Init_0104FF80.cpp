// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101975578;  // 0x7101975578
extern u32 g_710197557C;  // 0x710197557C
extern u32 g_7101975580;  // 0x7101975580
extern u32 g_7101975584;  // 0x7101975584
extern u32 g_7101975588;  // 0x7101975588
extern u32 g_710197558C;  // 0x710197558C
extern u32 g_7101975590;  // 0x7101975590
extern u32 g_7101975594;  // 0x7101975594
extern u32 g_7101975598;  // 0x7101975598
extern u32 g_710197559C;  // 0x710197559C
extern u32 g_71019755A0;  // 0x71019755A0
extern u32 g_71019755A4;  // 0x71019755A4
extern u32 g_71019755A8;  // 0x71019755A8
extern u32 g_71019755AC;  // 0x71019755AC
extern u32 g_71019755B0;  // 0x71019755B0
extern bool g_71019755B4;  // 0x71019755B4
void F_71007BA940(void*) __asm__("Fn_71007BA940");
void F_710088C6D0(void*) __asm__("Fn_710088C6D0");

// 0x710104FF80
void Init_0104FF80() {
    g_7101975578 = 0;
    g_710197557C = 0x54484B41;
    g_7101975580 = 0x434F4D50;
    g_7101975584 = 0x54454D50;
    g_7101975588 = 0;
    g_710197558C = 0x41435456;
    g_7101975590 = 0x49435456;
    g_7101975594 = 0;
    g_7101975598 = 0x41435456;
    g_710197559C = 0x49435456;
    g_71019755A0 = 0x5844454C;
    g_71019755A4 = 0x4C414354;
    g_71019755A8 = 0x54414354;
    g_71019755AC = 0x41434D50;
    g_71019755B0 = 0x49434D50;
    g_71019755B4 = RegisterType(0xF2F3E3F0, (const void*)&F_71007BA940,
                                (const void*)&F_710088C6D0);  // hot
}
