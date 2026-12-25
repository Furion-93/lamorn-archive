// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101974770;  // 0x7101974770
extern u32 g_7101974774;  // 0x7101974774
extern u32 g_7101974778;  // 0x7101974778
extern u32 g_710197477C;  // 0x710197477C
extern u32 g_7101974780;  // 0x7101974780
extern u32 g_7101974784;  // 0x7101974784
extern u32 g_7101974788;  // 0x7101974788
extern u32 g_710197478C;  // 0x710197478C
extern u32 g_7101974790;  // 0x7101974790
extern u32 g_7101974794;  // 0x7101974794
extern u32 g_7101974798;  // 0x7101974798
extern u32 g_710197479C;  // 0x710197479C
extern u32 g_71019747A0;  // 0x71019747A0
extern u32 g_71019747A4;  // 0x71019747A4
extern u32 g_71019747A8;  // 0x71019747A8
extern bool g_71019747AC;  // 0x71019747AC
void F_71008798D0(void*) __asm__("Fn_71008798D0");
void F_71007ED9C0(void*) __asm__("Fn_71007ED9C0");

// 0x7101039FF0
void Init_01039FF0() {
    g_7101974770 = 0;
    g_7101974774 = 0x54484B41;
    g_7101974778 = 0x434F4D50;
    g_710197477C = 0x54454D50;
    g_7101974780 = 0;
    g_7101974784 = 0x41435456;
    g_7101974788 = 0x49435456;
    g_710197478C = 0;
    g_7101974790 = 0x41435456;
    g_7101974794 = 0x49435456;
    g_7101974798 = 0x5844454C;
    g_710197479C = 0x4C414354;
    g_71019747A0 = 0x54414354;
    g_71019747A4 = 0x41434D50;
    g_71019747A8 = 0x49434D50;
    g_71019747AC = RegisterType(0x23829ACF, (const void*)&F_71008798D0,
                                (const void*)&F_71007ED9C0);  // hot
}
