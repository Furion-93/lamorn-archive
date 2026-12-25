// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019AB538;  // 0x71019AB538
extern u32 g_71019AB53C;  // 0x71019AB53C
extern u32 g_71019AB540;  // 0x71019AB540
extern u32 g_71019AB544;  // 0x71019AB544
extern u32 g_71019AB548;  // 0x71019AB548
extern u32 g_71019AB54C;  // 0x71019AB54C
extern u32 g_71019AB550;  // 0x71019AB550
extern u32 g_71019AB554;  // 0x71019AB554
extern u32 g_71019AB558;  // 0x71019AB558
extern u32 g_71019AB55C;  // 0x71019AB55C
extern u32 g_71019AB560;  // 0x71019AB560
extern u32 g_71019AB564;  // 0x71019AB564
extern u32 g_71019AB568;  // 0x71019AB568
extern u32 g_71019AB56C;  // 0x71019AB56C
extern u32 g_71019AB570;  // 0x71019AB570
extern bool g_71019AB574;  // 0x71019AB574
void F_710117A570(void*) __asm__("Fn_710117A570");
void F_710117A610(void*) __asm__("Fn_710117A610");

// 0x710117B950
void Init_0117B950() {
    g_71019AB538 = 0;
    g_71019AB53C = 0x54484B41;
    g_71019AB540 = 0x434F4D50;
    g_71019AB544 = 0x54454D50;
    g_71019AB548 = 0;
    g_71019AB54C = 0x41435456;
    g_71019AB550 = 0x49435456;
    g_71019AB554 = 0;
    g_71019AB558 = 0x41435456;
    g_71019AB55C = 0x49435456;
    g_71019AB560 = 0x5844454C;
    g_71019AB564 = 0x4C414354;
    g_71019AB568 = 0x54414354;
    g_71019AB56C = 0x41434D50;
    g_71019AB570 = 0x49434D50;
    g_71019AB574 = RegisterType(0xF6D617DA, (const void*)&F_710117A570,
                                (const void*)&F_710117A610);  // hot
}
