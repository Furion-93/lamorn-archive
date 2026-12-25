// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019B3E18;  // 0x71019B3E18
extern u32 g_71019B3E1C;  // 0x71019B3E1C
extern u32 g_71019B3E20;  // 0x71019B3E20
extern u32 g_71019B3E24;  // 0x71019B3E24
extern u32 g_71019B3E28;  // 0x71019B3E28
extern u32 g_71019B3E2C;  // 0x71019B3E2C
extern u32 g_71019B3E30;  // 0x71019B3E30
extern u32 g_71019B3E34;  // 0x71019B3E34
extern u32 g_71019B3E38;  // 0x71019B3E38
extern u32 g_71019B3E3C;  // 0x71019B3E3C
extern u32 g_71019B3E40;  // 0x71019B3E40
extern u32 g_71019B3E44;  // 0x71019B3E44
extern u32 g_71019B3E48;  // 0x71019B3E48
extern u32 g_71019B3E4C;  // 0x71019B3E4C
extern u32 g_71019B3E50;  // 0x71019B3E50
extern bool g_71019B3E54;  // 0x71019B3E54
void F_71011AD510(void*) __asm__("Fn_71011AD510");
void F_71011AD5B0(void*) __asm__("Fn_71011AD5B0");

// 0x71011ADE00
void Init_011ADE00() {
    g_71019B3E18 = 0;
    g_71019B3E1C = 0x54484B41;
    g_71019B3E20 = 0x434F4D50;
    g_71019B3E24 = 0x54454D50;
    g_71019B3E28 = 0;
    g_71019B3E2C = 0x41435456;
    g_71019B3E30 = 0x49435456;
    g_71019B3E34 = 0;
    g_71019B3E38 = 0x41435456;
    g_71019B3E3C = 0x49435456;
    g_71019B3E40 = 0x5844454C;
    g_71019B3E44 = 0x4C414354;
    g_71019B3E48 = 0x54414354;
    g_71019B3E4C = 0x41434D50;
    g_71019B3E50 = 0x49434D50;
    g_71019B3E54 = RegisterType(0x1BF023B5, (const void*)&F_71011AD510,
                                (const void*)&F_71011AD5B0);  // hot
}
