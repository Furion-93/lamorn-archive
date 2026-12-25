// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019BDB74;  // 0x71019BDB74
extern u32 g_71019BDB78;  // 0x71019BDB78
extern u32 g_71019BDB7C;  // 0x71019BDB7C
extern u32 g_71019BDB80;  // 0x71019BDB80
extern u32 g_71019BDB84;  // 0x71019BDB84
extern u32 g_71019BDB88;  // 0x71019BDB88
extern u32 g_71019BDB8C;  // 0x71019BDB8C
extern u32 g_71019BDB90;  // 0x71019BDB90
extern u32 g_71019BDB94;  // 0x71019BDB94
extern u32 g_71019BDB98;  // 0x71019BDB98
extern u32 g_71019BDB9C;  // 0x71019BDB9C
extern u32 g_71019BDBA0;  // 0x71019BDBA0
extern u32 g_71019BDBA4;  // 0x71019BDBA4
extern u32 g_71019BDBA8;  // 0x71019BDBA8
extern u32 g_71019BDBAC;  // 0x71019BDBAC
extern bool g_71019BDBB0;  // 0x71019BDBB0
void F_71011C48A0(void*) __asm__("Fn_71011C48A0");
void F_71011C4940(void*) __asm__("Fn_71011C4940");

// 0x71011C4FD0
void Init_011C4FD0() {
    g_71019BDB74 = 0;
    g_71019BDB78 = 0x54484B41;
    g_71019BDB7C = 0x434F4D50;
    g_71019BDB80 = 0x54454D50;
    g_71019BDB84 = 0;
    g_71019BDB88 = 0x41435456;
    g_71019BDB8C = 0x49435456;
    g_71019BDB90 = 0;
    g_71019BDB94 = 0x41435456;
    g_71019BDB98 = 0x49435456;
    g_71019BDB9C = 0x5844454C;
    g_71019BDBA0 = 0x4C414354;
    g_71019BDBA4 = 0x54414354;
    g_71019BDBA8 = 0x41434D50;
    g_71019BDBAC = 0x49434D50;
    g_71019BDBB0 = RegisterType(0x6CC8D9A1, (const void*)&F_71011C48A0,
                                (const void*)&F_71011C4940);  // hot
}
