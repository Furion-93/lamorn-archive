// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019A4E08;  // 0x71019A4E08
extern u32 g_71019A4E0C;  // 0x71019A4E0C
extern u32 g_71019A4E10;  // 0x71019A4E10
extern u32 g_71019A4E14;  // 0x71019A4E14
extern u32 g_71019A4E18;  // 0x71019A4E18
extern u32 g_71019A4E1C;  // 0x71019A4E1C
extern u32 g_71019A4E20;  // 0x71019A4E20
extern u32 g_71019A4E24;  // 0x71019A4E24
extern u32 g_71019A4E28;  // 0x71019A4E28
extern u32 g_71019A4E2C;  // 0x71019A4E2C
extern u32 g_71019A4E30;  // 0x71019A4E30
extern u32 g_71019A4E34;  // 0x71019A4E34
extern u32 g_71019A4E38;  // 0x71019A4E38
extern u32 g_71019A4E3C;  // 0x71019A4E3C
extern u32 g_71019A4E40;  // 0x71019A4E40
extern bool g_71019A4E44;  // 0x71019A4E44
void F_7100C86F90(void*) __asm__("Fn_7100C86F90");
void F_7100C870A0(void*) __asm__("fn_7100C870A0");

// 0x710115C4B0
void Init_0115C4B0() {
    g_71019A4E08 = 0;
    g_71019A4E0C = 0x54484B41;
    g_71019A4E10 = 0x434F4D50;
    g_71019A4E14 = 0x54454D50;
    g_71019A4E18 = 0;
    g_71019A4E1C = 0x41435456;
    g_71019A4E20 = 0x49435456;
    g_71019A4E24 = 0;
    g_71019A4E28 = 0x41435456;
    g_71019A4E2C = 0x49435456;
    g_71019A4E30 = 0x5844454C;
    g_71019A4E34 = 0x4C414354;
    g_71019A4E38 = 0x54414354;
    g_71019A4E3C = 0x41434D50;
    g_71019A4E40 = 0x49434D50;
    g_71019A4E44 = RegisterType(0x2A5E29B8, (const void*)&F_7100C86F90,
                                (const void*)&F_7100C870A0);  // hot
}
