// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019ABC78;  // 0x71019ABC78
extern u32 g_71019ABC7C;  // 0x71019ABC7C
extern u32 g_71019ABC80;  // 0x71019ABC80
extern u32 g_71019ABC84;  // 0x71019ABC84
extern u32 g_71019ABC88;  // 0x71019ABC88
extern u32 g_71019ABC8C;  // 0x71019ABC8C
extern u32 g_71019ABC90;  // 0x71019ABC90
extern u32 g_71019ABC94;  // 0x71019ABC94
extern u32 g_71019ABC98;  // 0x71019ABC98
extern u32 g_71019ABC9C;  // 0x71019ABC9C
extern u32 g_71019ABCA0;  // 0x71019ABCA0
extern u32 g_71019ABCA4;  // 0x71019ABCA4
extern u32 g_71019ABCA8;  // 0x71019ABCA8
extern u32 g_71019ABCAC;  // 0x71019ABCAC
extern u32 g_71019ABCB0;  // 0x71019ABCB0
extern bool g_71019ABCB4;  // 0x71019ABCB4
void F_7101199D20(void*) __asm__("Fn_7101199D20");
void F_7101199DC0(void*) __asm__("Fn_7101199DC0");

// 0x710119A480
void Init_0119A480() {
    g_71019ABC78 = 0;
    g_71019ABC7C = 0x54484B41;
    g_71019ABC80 = 0x434F4D50;
    g_71019ABC84 = 0x54454D50;
    g_71019ABC88 = 0;
    g_71019ABC8C = 0x41435456;
    g_71019ABC90 = 0x49435456;
    g_71019ABC94 = 0;
    g_71019ABC98 = 0x41435456;
    g_71019ABC9C = 0x49435456;
    g_71019ABCA0 = 0x5844454C;
    g_71019ABCA4 = 0x4C414354;
    g_71019ABCA8 = 0x54414354;
    g_71019ABCAC = 0x41434D50;
    g_71019ABCB0 = 0x49434D50;
    g_71019ABCB4 = RegisterType(0xC8ED5458, (const void*)&F_7101199D20,
                                (const void*)&F_7101199DC0);  // hot
}
