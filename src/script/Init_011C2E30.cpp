// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019BDA74;  // 0x71019BDA74
extern u32 g_71019BDA78;  // 0x71019BDA78
extern u32 g_71019BDA7C;  // 0x71019BDA7C
extern u32 g_71019BDA80;  // 0x71019BDA80
extern u32 g_71019BDA84;  // 0x71019BDA84
extern u32 g_71019BDA88;  // 0x71019BDA88
extern u32 g_71019BDA8C;  // 0x71019BDA8C
extern u32 g_71019BDA90;  // 0x71019BDA90
extern u32 g_71019BDA94;  // 0x71019BDA94
extern u32 g_71019BDA98;  // 0x71019BDA98
extern u32 g_71019BDA9C;  // 0x71019BDA9C
extern u32 g_71019BDAA0;  // 0x71019BDAA0
extern u32 g_71019BDAA4;  // 0x71019BDAA4
extern u32 g_71019BDAA8;  // 0x71019BDAA8
extern u32 g_71019BDAAC;  // 0x71019BDAAC
extern bool g_71019BDAB0;  // 0x71019BDAB0
void F_71007E7E00(void*) __asm__("Fn_71007E7E00");
void F_7100868610(void*) __asm__("Fn_7100868610");

// 0x71011C2E30
void Init_011C2E30() {
    g_71019BDA74 = 0;
    g_71019BDA78 = 0x54484B41;
    g_71019BDA7C = 0x434F4D50;
    g_71019BDA80 = 0x54454D50;
    g_71019BDA84 = 0;
    g_71019BDA88 = 0x41435456;
    g_71019BDA8C = 0x49435456;
    g_71019BDA90 = 0;
    g_71019BDA94 = 0x41435456;
    g_71019BDA98 = 0x49435456;
    g_71019BDA9C = 0x5844454C;
    g_71019BDAA0 = 0x4C414354;
    g_71019BDAA4 = 0x54414354;
    g_71019BDAA8 = 0x41434D50;
    g_71019BDAAC = 0x49434D50;
    g_71019BDAB0 = RegisterType(0x40392935, (const void*)&F_71007E7E00,
                                (const void*)&F_7100868610);  // hot
}
