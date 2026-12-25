// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019766A8;  // 0x71019766A8
extern u32 g_71019766AC;  // 0x71019766AC
extern u32 g_71019766B0;  // 0x71019766B0
extern u32 g_71019766B4;  // 0x71019766B4
extern u32 g_71019766B8;  // 0x71019766B8
extern u32 g_71019766BC;  // 0x71019766BC
extern u32 g_71019766C0;  // 0x71019766C0
extern u32 g_71019766C4;  // 0x71019766C4
extern u32 g_71019766C8;  // 0x71019766C8
extern u32 g_71019766CC;  // 0x71019766CC
extern u32 g_71019766D0;  // 0x71019766D0
extern u32 g_71019766D4;  // 0x71019766D4
extern u32 g_71019766D8;  // 0x71019766D8
extern u32 g_71019766DC;  // 0x71019766DC
extern u32 g_71019766E0;  // 0x71019766E0
extern bool g_71019766E4;  // 0x71019766E4
void F_7100C55870(void*) __asm__("fn_7100C55870");
void F_7100C559E0(void*) __asm__("fn_7100C559E0");

// 0x7101068DB0
void Init_01068DB0() {
    g_71019766A8 = 0;
    g_71019766AC = 0x54484B41;
    g_71019766B0 = 0x434F4D50;
    g_71019766B4 = 0x54454D50;
    g_71019766B8 = 0;
    g_71019766BC = 0x41435456;
    g_71019766C0 = 0x49435456;
    g_71019766C4 = 0;
    g_71019766C8 = 0x41435456;
    g_71019766CC = 0x49435456;
    g_71019766D0 = 0x5844454C;
    g_71019766D4 = 0x4C414354;
    g_71019766D8 = 0x54414354;
    g_71019766DC = 0x41434D50;
    g_71019766E0 = 0x49434D50;
    g_71019766E4 = RegisterType(0xB7D817F1, (const void*)&F_7100C55870,
                                (const void*)&F_7100C559E0);  // hot
}
