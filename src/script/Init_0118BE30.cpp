// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019AB8B8;  // 0x71019AB8B8
extern u32 g_71019AB8BC;  // 0x71019AB8BC
extern u32 g_71019AB8C0;  // 0x71019AB8C0
extern u32 g_71019AB8C4;  // 0x71019AB8C4
extern u32 g_71019AB8C8;  // 0x71019AB8C8
extern u32 g_71019AB8CC;  // 0x71019AB8CC
extern u32 g_71019AB8D0;  // 0x71019AB8D0
extern u32 g_71019AB8D4;  // 0x71019AB8D4
extern u32 g_71019AB8D8;  // 0x71019AB8D8
extern u32 g_71019AB8DC;  // 0x71019AB8DC
extern u32 g_71019AB8E0;  // 0x71019AB8E0
extern u32 g_71019AB8E4;  // 0x71019AB8E4
extern u32 g_71019AB8E8;  // 0x71019AB8E8
extern u32 g_71019AB8EC;  // 0x71019AB8EC
extern u32 g_71019AB8F0;  // 0x71019AB8F0
extern bool g_71019AB8F4;  // 0x71019AB8F4
void F_710118AD00(void*) __asm__("Fn_710118AD00");
void F_710118ADA0(void*) __asm__("Fn_710118ADA0");

// 0x710118BE30
void Init_0118BE30() {
    g_71019AB8B8 = 0;
    g_71019AB8BC = 0x54484B41;
    g_71019AB8C0 = 0x434F4D50;
    g_71019AB8C4 = 0x54454D50;
    g_71019AB8C8 = 0;
    g_71019AB8CC = 0x41435456;
    g_71019AB8D0 = 0x49435456;
    g_71019AB8D4 = 0;
    g_71019AB8D8 = 0x41435456;
    g_71019AB8DC = 0x49435456;
    g_71019AB8E0 = 0x5844454C;
    g_71019AB8E4 = 0x4C414354;
    g_71019AB8E8 = 0x54414354;
    g_71019AB8EC = 0x41434D50;
    g_71019AB8F0 = 0x49434D50;
    g_71019AB8F4 = RegisterType(0xE253E77D, (const void*)&F_710118AD00,
                                (const void*)&F_710118ADA0);  // hot
}
