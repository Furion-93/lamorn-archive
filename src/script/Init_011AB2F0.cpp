// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019ACC0C;  // 0x71019ACC0C
extern u32 g_71019ACC10;  // 0x71019ACC10
extern u32 g_71019ACC14;  // 0x71019ACC14
extern u32 g_71019ACC18;  // 0x71019ACC18
extern u32 g_71019ACC1C;  // 0x71019ACC1C
extern u32 g_71019ACC20;  // 0x71019ACC20
extern u32 g_71019ACC24;  // 0x71019ACC24
extern u32 g_71019ACC28;  // 0x71019ACC28
extern u32 g_71019ACC2C;  // 0x71019ACC2C
extern u32 g_71019ACC30;  // 0x71019ACC30
extern u32 g_71019ACC34;  // 0x71019ACC34
extern u32 g_71019ACC38;  // 0x71019ACC38
extern u32 g_71019ACC3C;  // 0x71019ACC3C
extern u32 g_71019ACC40;  // 0x71019ACC40
extern u32 g_71019ACC44;  // 0x71019ACC44
extern bool g_71019ACC48;  // 0x71019ACC48
void F_71011AA790(void*) __asm__("Fn_71011AA790");
void F_71011AA830(void*) __asm__("Fn_71011AA830");

// 0x71011AB2F0
void Init_011AB2F0() {
    g_71019ACC0C = 0;
    g_71019ACC10 = 0x54484B41;
    g_71019ACC14 = 0x434F4D50;
    g_71019ACC18 = 0x54454D50;
    g_71019ACC1C = 0;
    g_71019ACC20 = 0x41435456;
    g_71019ACC24 = 0x49435456;
    g_71019ACC28 = 0;
    g_71019ACC2C = 0x41435456;
    g_71019ACC30 = 0x49435456;
    g_71019ACC34 = 0x5844454C;
    g_71019ACC38 = 0x4C414354;
    g_71019ACC3C = 0x54414354;
    g_71019ACC40 = 0x41434D50;
    g_71019ACC44 = 0x49434D50;
    g_71019ACC48 = RegisterType(0xBA393D16, (const void*)&F_71011AA790,
                                (const void*)&F_71011AA830);  // hot
}
