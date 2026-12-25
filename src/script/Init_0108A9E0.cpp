// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019793C8;  // 0x71019793C8
extern u32 g_71019793CC;  // 0x71019793CC
extern u32 g_71019793D0;  // 0x71019793D0
extern u32 g_71019793D4;  // 0x71019793D4
extern u32 g_71019793D8;  // 0x71019793D8
extern u32 g_71019793DC;  // 0x71019793DC
extern u32 g_71019793E0;  // 0x71019793E0
extern u32 g_71019793E4;  // 0x71019793E4
extern u32 g_71019793E8;  // 0x71019793E8
extern u32 g_71019793EC;  // 0x71019793EC
extern u32 g_71019793F0;  // 0x71019793F0
extern u32 g_71019793F4;  // 0x71019793F4
extern u32 g_71019793F8;  // 0x71019793F8
extern u32 g_71019793FC;  // 0x71019793FC
extern u32 g_7101979400;  // 0x7101979400
extern bool g_7101979404;  // 0x7101979404
void F_710108A250(void*) __asm__("Fn_710108A250");
void F_710108A2F0(void*) __asm__("Fn_710108A2F0");

// 0x710108A9E0
void Init_0108A9E0() {
    g_71019793C8 = 0;
    g_71019793CC = 0x54484B41;
    g_71019793D0 = 0x434F4D50;
    g_71019793D4 = 0x54454D50;
    g_71019793D8 = 0;
    g_71019793DC = 0x41435456;
    g_71019793E0 = 0x49435456;
    g_71019793E4 = 0;
    g_71019793E8 = 0x41435456;
    g_71019793EC = 0x49435456;
    g_71019793F0 = 0x5844454C;
    g_71019793F4 = 0x4C414354;
    g_71019793F8 = 0x54414354;
    g_71019793FC = 0x41434D50;
    g_7101979400 = 0x49434D50;
    g_7101979404 = RegisterType(0x8F9F7F7D, (const void*)&F_710108A250,
                                (const void*)&F_710108A2F0);  // hot
}
