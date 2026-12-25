// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019786C8;  // 0x71019786C8
extern u32 g_71019786CC;  // 0x71019786CC
extern u32 g_71019786D0;  // 0x71019786D0
extern u32 g_71019786D4;  // 0x71019786D4
extern u32 g_71019786D8;  // 0x71019786D8
extern u32 g_71019786DC;  // 0x71019786DC
extern u32 g_71019786E0;  // 0x71019786E0
extern u32 g_71019786E4;  // 0x71019786E4
extern u32 g_71019786E8;  // 0x71019786E8
extern u32 g_71019786EC;  // 0x71019786EC
extern u32 g_71019786F0;  // 0x71019786F0
extern u32 g_71019786F4;  // 0x71019786F4
extern u32 g_71019786F8;  // 0x71019786F8
extern u32 g_71019786FC;  // 0x71019786FC
extern u32 g_7101978700;  // 0x7101978700
extern bool g_7101978704;  // 0x7101978704
void F_7100AF67A0(void*) __asm__("Fn_7100AF67A0");
void F_7100B10EE0(void*) __asm__("Fn_7100B10EE0");

// 0x7101070490
void Init_01070490() {
    g_71019786C8 = 0;
    g_71019786CC = 0x54484B41;
    g_71019786D0 = 0x434F4D50;
    g_71019786D4 = 0x54454D50;
    g_71019786D8 = 0;
    g_71019786DC = 0x41435456;
    g_71019786E0 = 0x49435456;
    g_71019786E4 = 0;
    g_71019786E8 = 0x41435456;
    g_71019786EC = 0x49435456;
    g_71019786F0 = 0x5844454C;
    g_71019786F4 = 0x4C414354;
    g_71019786F8 = 0x54414354;
    g_71019786FC = 0x41434D50;
    g_7101978700 = 0x49434D50;
    g_7101978704 = RegisterType(0x5C10B162, (const void*)&F_7100AF67A0,
                                (const void*)&F_7100B10EE0);  // hot
}
