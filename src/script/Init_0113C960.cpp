// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101999474;  // 0x7101999474
extern u32 g_7101999478;  // 0x7101999478
extern u32 g_710199947C;  // 0x710199947C
extern u32 g_7101999480;  // 0x7101999480
extern u32 g_7101999484;  // 0x7101999484
extern u32 g_7101999488;  // 0x7101999488
extern u32 g_710199948C;  // 0x710199948C
extern u32 g_7101999490;  // 0x7101999490
extern u32 g_7101999494;  // 0x7101999494
extern u32 g_7101999498;  // 0x7101999498
extern u32 g_710199949C;  // 0x710199949C
extern u32 g_71019994A0;  // 0x71019994A0
extern u32 g_71019994A4;  // 0x71019994A4
extern u32 g_71019994A8;  // 0x71019994A8
extern u32 g_71019994AC;  // 0x71019994AC
extern bool g_71019994B0;  // 0x71019994B0
void F_7100935A10(void*) __asm__("Fn_7100935A10");
void F_7100968A70(void*) __asm__("Fn_7100968A70");

// 0x710113C960
void Init_0113C960() {
    g_7101999474 = 0;
    g_7101999478 = 0x54484B41;
    g_710199947C = 0x434F4D50;
    g_7101999480 = 0x54454D50;
    g_7101999484 = 0;
    g_7101999488 = 0x41435456;
    g_710199948C = 0x49435456;
    g_7101999490 = 0;
    g_7101999494 = 0x41435456;
    g_7101999498 = 0x49435456;
    g_710199949C = 0x5844454C;
    g_71019994A0 = 0x4C414354;
    g_71019994A4 = 0x54414354;
    g_71019994A8 = 0x41434D50;
    g_71019994AC = 0x49434D50;
    g_71019994B0 = RegisterType(0xDB08643D, (const void*)&F_7100935A10,
                                (const void*)&F_7100968A70);  // hot
}
