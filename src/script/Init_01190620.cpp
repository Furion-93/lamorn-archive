// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019AB9F8;  // 0x71019AB9F8
extern u32 g_71019AB9FC;  // 0x71019AB9FC
extern u32 g_71019ABA00;  // 0x71019ABA00
extern u32 g_71019ABA04;  // 0x71019ABA04
extern u32 g_71019ABA08;  // 0x71019ABA08
extern u32 g_71019ABA0C;  // 0x71019ABA0C
extern u32 g_71019ABA10;  // 0x71019ABA10
extern u32 g_71019ABA14;  // 0x71019ABA14
extern u32 g_71019ABA18;  // 0x71019ABA18
extern u32 g_71019ABA1C;  // 0x71019ABA1C
extern u32 g_71019ABA20;  // 0x71019ABA20
extern u32 g_71019ABA24;  // 0x71019ABA24
extern u32 g_71019ABA28;  // 0x71019ABA28
extern u32 g_71019ABA2C;  // 0x71019ABA2C
extern u32 g_71019ABA30;  // 0x71019ABA30
extern bool g_71019ABA34;  // 0x71019ABA34
void F_710070DEA0(void*) __asm__("Fn_710070DEA0");
void F_7100839730(void*) __asm__("Fn_7100839730");

// 0x7101190620
void Init_01190620() {
    g_71019AB9F8 = 0;
    g_71019AB9FC = 0x54484B41;
    g_71019ABA00 = 0x434F4D50;
    g_71019ABA04 = 0x54454D50;
    g_71019ABA08 = 0;
    g_71019ABA0C = 0x41435456;
    g_71019ABA10 = 0x49435456;
    g_71019ABA14 = 0;
    g_71019ABA18 = 0x41435456;
    g_71019ABA1C = 0x49435456;
    g_71019ABA20 = 0x5844454C;
    g_71019ABA24 = 0x4C414354;
    g_71019ABA28 = 0x54414354;
    g_71019ABA2C = 0x41434D50;
    g_71019ABA30 = 0x49434D50;
    g_71019ABA34 = RegisterType(0x87A0EA3C, (const void*)&F_710070DEA0,
                                (const void*)&F_7100839730);  // hot
}
