// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019A8E0C;  // 0x71019A8E0C
extern u32 g_71019A8E10;  // 0x71019A8E10
extern u32 g_71019A8E14;  // 0x71019A8E14
extern u32 g_71019A8E18;  // 0x71019A8E18
extern u32 g_71019A8E1C;  // 0x71019A8E1C
extern u32 g_71019A8E20;  // 0x71019A8E20
extern u32 g_71019A8E24;  // 0x71019A8E24
extern u32 g_71019A8E28;  // 0x71019A8E28
extern u32 g_71019A8E2C;  // 0x71019A8E2C
extern u32 g_71019A8E30;  // 0x71019A8E30
extern u32 g_71019A8E34;  // 0x71019A8E34
extern u32 g_71019A8E38;  // 0x71019A8E38
extern u32 g_71019A8E3C;  // 0x71019A8E3C
extern u32 g_71019A8E40;  // 0x71019A8E40
extern u32 g_71019A8E44;  // 0x71019A8E44
extern bool g_71019A8E48;  // 0x71019A8E48
void F_7101166800(void*) __asm__("Fn_7101166800");
void F_71011668A0(void*) __asm__("Fn_71011668A0");

// 0x7101167100
void Init_01167100() {
    g_71019A8E0C = 0;
    g_71019A8E10 = 0x54484B41;
    g_71019A8E14 = 0x434F4D50;
    g_71019A8E18 = 0x54454D50;
    g_71019A8E1C = 0;
    g_71019A8E20 = 0x41435456;
    g_71019A8E24 = 0x49435456;
    g_71019A8E28 = 0;
    g_71019A8E2C = 0x41435456;
    g_71019A8E30 = 0x49435456;
    g_71019A8E34 = 0x5844454C;
    g_71019A8E38 = 0x4C414354;
    g_71019A8E3C = 0x54414354;
    g_71019A8E40 = 0x41434D50;
    g_71019A8E44 = 0x49434D50;
    g_71019A8E48 = RegisterType(0xE6C4CFEA, (const void*)&F_7101166800,
                                (const void*)&F_71011668A0);  // hot
}
