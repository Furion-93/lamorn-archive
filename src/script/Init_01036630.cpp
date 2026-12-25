// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019744F0;  // 0x71019744F0
extern u32 g_71019744F4;  // 0x71019744F4
extern u32 g_71019744F8;  // 0x71019744F8
extern u32 g_71019744FC;  // 0x71019744FC
extern u32 g_7101974500;  // 0x7101974500
extern u32 g_7101974504;  // 0x7101974504
extern u32 g_7101974508;  // 0x7101974508
extern u32 g_710197450C;  // 0x710197450C
extern u32 g_7101974510;  // 0x7101974510
extern u32 g_7101974514;  // 0x7101974514
extern u32 g_7101974518;  // 0x7101974518
extern u32 g_710197451C;  // 0x710197451C
extern u32 g_7101974520;  // 0x7101974520
extern u32 g_7101974524;  // 0x7101974524
extern u32 g_7101974528;  // 0x7101974528
extern bool g_710197452C;  // 0x710197452C
void F_710095C480(void*) __asm__("Fn_710095C480");
void F_7100908750(void*) __asm__("Fn_7100908750");

// 0x7101036630
void Init_01036630() {
    g_71019744F0 = 0;
    g_71019744F4 = 0x54484B41;
    g_71019744F8 = 0x434F4D50;
    g_71019744FC = 0x54454D50;
    g_7101974500 = 0;
    g_7101974504 = 0x41435456;
    g_7101974508 = 0x49435456;
    g_710197450C = 0;
    g_7101974510 = 0x41435456;
    g_7101974514 = 0x49435456;
    g_7101974518 = 0x5844454C;
    g_710197451C = 0x4C414354;
    g_7101974520 = 0x54414354;
    g_7101974524 = 0x41434D50;
    g_7101974528 = 0x49434D50;
    g_710197452C = RegisterType(0xCDB4E2AB, (const void*)&F_710095C480,
                                (const void*)&F_7100908750);  // hot
}
