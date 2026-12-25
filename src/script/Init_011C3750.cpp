// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019BDAB4;  // 0x71019BDAB4
extern u32 g_71019BDAB8;  // 0x71019BDAB8
extern u32 g_71019BDABC;  // 0x71019BDABC
extern u32 g_71019BDAC0;  // 0x71019BDAC0
extern u32 g_71019BDAC4;  // 0x71019BDAC4
extern u32 g_71019BDAC8;  // 0x71019BDAC8
extern u32 g_71019BDACC;  // 0x71019BDACC
extern u32 g_71019BDAD0;  // 0x71019BDAD0
extern u32 g_71019BDAD4;  // 0x71019BDAD4
extern u32 g_71019BDAD8;  // 0x71019BDAD8
extern u32 g_71019BDADC;  // 0x71019BDADC
extern u32 g_71019BDAE0;  // 0x71019BDAE0
extern u32 g_71019BDAE4;  // 0x71019BDAE4
extern u32 g_71019BDAE8;  // 0x71019BDAE8
extern u32 g_71019BDAEC;  // 0x71019BDAEC
extern bool g_71019BDAF0;  // 0x71019BDAF0
void F_71007CC2A0(void*) __asm__("Fn_71007CC2A0");
void F_71008705D0(void*) __asm__("Fn_71008705D0");

// 0x71011C3750
void Init_011C3750() {
    g_71019BDAB4 = 0;
    g_71019BDAB8 = 0x54484B41;
    g_71019BDABC = 0x434F4D50;
    g_71019BDAC0 = 0x54454D50;
    g_71019BDAC4 = 0;
    g_71019BDAC8 = 0x41435456;
    g_71019BDACC = 0x49435456;
    g_71019BDAD0 = 0;
    g_71019BDAD4 = 0x41435456;
    g_71019BDAD8 = 0x49435456;
    g_71019BDADC = 0x5844454C;
    g_71019BDAE0 = 0x4C414354;
    g_71019BDAE4 = 0x54414354;
    g_71019BDAE8 = 0x41434D50;
    g_71019BDAEC = 0x49434D50;
    g_71019BDAF0 = RegisterType(0xCFDB713D, (const void*)&F_71007CC2A0,
                                (const void*)&F_71008705D0);  // hot
}
