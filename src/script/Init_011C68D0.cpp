// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019BDC8C;  // 0x71019BDC8C
extern u32 g_71019BDC90;  // 0x71019BDC90
extern u32 g_71019BDC94;  // 0x71019BDC94
extern u32 g_71019BDC98;  // 0x71019BDC98
extern u32 g_71019BDC9C;  // 0x71019BDC9C
extern u32 g_71019BDCA0;  // 0x71019BDCA0
extern u32 g_71019BDCA4;  // 0x71019BDCA4
extern u32 g_71019BDCA8;  // 0x71019BDCA8
extern u32 g_71019BDCAC;  // 0x71019BDCAC
extern u32 g_71019BDCB0;  // 0x71019BDCB0
extern u32 g_71019BDCB4;  // 0x71019BDCB4
extern u32 g_71019BDCB8;  // 0x71019BDCB8
extern u32 g_71019BDCBC;  // 0x71019BDCBC
extern u32 g_71019BDCC0;  // 0x71019BDCC0
extern u32 g_71019BDCC4;  // 0x71019BDCC4
extern bool g_71019BDCC8;  // 0x71019BDCC8
void F_7100C9AD40(void*) __asm__("fn_7100C9AD40");
void F_7100C9AEA0(void*) __asm__("fn_7100C9AEA0");

// 0x71011C68D0
void Init_011C68D0() {
    g_71019BDC8C = 0;
    g_71019BDC90 = 0x54484B41;
    g_71019BDC94 = 0x434F4D50;
    g_71019BDC98 = 0x54454D50;
    g_71019BDC9C = 0;
    g_71019BDCA0 = 0x41435456;
    g_71019BDCA4 = 0x49435456;
    g_71019BDCA8 = 0;
    g_71019BDCAC = 0x41435456;
    g_71019BDCB0 = 0x49435456;
    g_71019BDCB4 = 0x5844454C;
    g_71019BDCB8 = 0x4C414354;
    g_71019BDCBC = 0x54414354;
    g_71019BDCC0 = 0x41434D50;
    g_71019BDCC4 = 0x49434D50;
    g_71019BDCC8 = RegisterType(0xECFBBF1F, (const void*)&F_7100C9AD40,
                                (const void*)&F_7100C9AEA0);  // hot
}
