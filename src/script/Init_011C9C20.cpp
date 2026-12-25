// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019BDE8C;  // 0x71019BDE8C
extern u32 g_71019BDE90;  // 0x71019BDE90
extern u32 g_71019BDE94;  // 0x71019BDE94
extern u32 g_71019BDE98;  // 0x71019BDE98
extern u32 g_71019BDE9C;  // 0x71019BDE9C
extern u32 g_71019BDEA0;  // 0x71019BDEA0
extern u32 g_71019BDEA4;  // 0x71019BDEA4
extern u32 g_71019BDEA8;  // 0x71019BDEA8
extern u32 g_71019BDEAC;  // 0x71019BDEAC
extern u32 g_71019BDEB0;  // 0x71019BDEB0
extern u32 g_71019BDEB4;  // 0x71019BDEB4
extern u32 g_71019BDEB8;  // 0x71019BDEB8
extern u32 g_71019BDEBC;  // 0x71019BDEBC
extern u32 g_71019BDEC0;  // 0x71019BDEC0
extern u32 g_71019BDEC4;  // 0x71019BDEC4
extern bool g_71019BDEC8;  // 0x71019BDEC8
void F_7100C9C000(void*) __asm__("fn_7100C9C000");
void F_71011C9730(void*) __asm__("fn_71011C9730");

// 0x71011C9C20
void Init_011C9C20() {
    g_71019BDE8C = 0;
    g_71019BDE90 = 0x54484B41;
    g_71019BDE94 = 0x434F4D50;
    g_71019BDE98 = 0x54454D50;
    g_71019BDE9C = 0;
    g_71019BDEA0 = 0x41435456;
    g_71019BDEA4 = 0x49435456;
    g_71019BDEA8 = 0;
    g_71019BDEAC = 0x41435456;
    g_71019BDEB0 = 0x49435456;
    g_71019BDEB4 = 0x5844454C;
    g_71019BDEB8 = 0x4C414354;
    g_71019BDEBC = 0x54414354;
    g_71019BDEC0 = 0x41434D50;
    g_71019BDEC4 = 0x49434D50;
    g_71019BDEC8 = RegisterType(0x13E7569A, (const void*)&F_7100C9C000,
                                (const void*)&F_71011C9730);  // hot
}
