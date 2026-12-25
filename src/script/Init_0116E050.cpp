// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019A91AC;  // 0x71019A91AC
extern u32 g_71019A91B0;  // 0x71019A91B0
extern u32 g_71019A91B4;  // 0x71019A91B4
extern u32 g_71019A91B8;  // 0x71019A91B8
extern u32 g_71019A91BC;  // 0x71019A91BC
extern u32 g_71019A91C0;  // 0x71019A91C0
extern u32 g_71019A91C4;  // 0x71019A91C4
extern u32 g_71019A91C8;  // 0x71019A91C8
extern u32 g_71019A91CC;  // 0x71019A91CC
extern u32 g_71019A91D0;  // 0x71019A91D0
extern u32 g_71019A91D4;  // 0x71019A91D4
extern u32 g_71019A91D8;  // 0x71019A91D8
extern u32 g_71019A91DC;  // 0x71019A91DC
extern u32 g_71019A91E0;  // 0x71019A91E0
extern u32 g_71019A91E4;  // 0x71019A91E4
extern bool g_71019A91E8;  // 0x71019A91E8
void F_71009B6F40(void*) __asm__("Fn_71009B6F40");
void F_71009F1A50(void*) __asm__("Fn_71009F1A50");

// 0x710116E050
void Init_0116E050() {
    g_71019A91AC = 0;
    g_71019A91B0 = 0x54484B41;
    g_71019A91B4 = 0x434F4D50;
    g_71019A91B8 = 0x54454D50;
    g_71019A91BC = 0;
    g_71019A91C0 = 0x41435456;
    g_71019A91C4 = 0x49435456;
    g_71019A91C8 = 0;
    g_71019A91CC = 0x41435456;
    g_71019A91D0 = 0x49435456;
    g_71019A91D4 = 0x5844454C;
    g_71019A91D8 = 0x4C414354;
    g_71019A91DC = 0x54414354;
    g_71019A91E0 = 0x41434D50;
    g_71019A91E4 = 0x49434D50;
    g_71019A91E8 = RegisterType(0x8A6ABDCD, (const void*)&F_71009B6F40,
                                (const void*)&F_71009F1A50);  // hot
}
