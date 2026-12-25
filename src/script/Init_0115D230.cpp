// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019A4E88;  // 0x71019A4E88
extern u32 g_71019A4E8C;  // 0x71019A4E8C
extern u32 g_71019A4E90;  // 0x71019A4E90
extern u32 g_71019A4E94;  // 0x71019A4E94
extern u32 g_71019A4E98;  // 0x71019A4E98
extern u32 g_71019A4E9C;  // 0x71019A4E9C
extern u32 g_71019A4EA0;  // 0x71019A4EA0
extern u32 g_71019A4EA4;  // 0x71019A4EA4
extern u32 g_71019A4EA8;  // 0x71019A4EA8
extern u32 g_71019A4EAC;  // 0x71019A4EAC
extern u32 g_71019A4EB0;  // 0x71019A4EB0
extern u32 g_71019A4EB4;  // 0x71019A4EB4
extern u32 g_71019A4EB8;  // 0x71019A4EB8
extern u32 g_71019A4EBC;  // 0x71019A4EBC
extern u32 g_71019A4EC0;  // 0x71019A4EC0
extern bool g_71019A4EC4;  // 0x71019A4EC4
void F_71007369B0(void*) __asm__("Fn_71007369B0");
void F_710064D660(void*) __asm__("Fn_710064D660");

// 0x710115D230
void Init_0115D230() {
    g_71019A4E88 = 0;
    g_71019A4E8C = 0x54484B41;
    g_71019A4E90 = 0x434F4D50;
    g_71019A4E94 = 0x54454D50;
    g_71019A4E98 = 0;
    g_71019A4E9C = 0x41435456;
    g_71019A4EA0 = 0x49435456;
    g_71019A4EA4 = 0;
    g_71019A4EA8 = 0x41435456;
    g_71019A4EAC = 0x49435456;
    g_71019A4EB0 = 0x5844454C;
    g_71019A4EB4 = 0x4C414354;
    g_71019A4EB8 = 0x54414354;
    g_71019A4EBC = 0x41434D50;
    g_71019A4EC0 = 0x49434D50;
    g_71019A4EC4 = RegisterType(0xEFB66040, (const void*)&F_71007369B0,
                                (const void*)&F_710064D660);  // hot
}
