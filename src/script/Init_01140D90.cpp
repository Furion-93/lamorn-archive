// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019996BC;  // 0x71019996BC
extern u32 g_71019996C0;  // 0x71019996C0
extern u32 g_71019996C4;  // 0x71019996C4
extern u32 g_71019996C8;  // 0x71019996C8
extern u32 g_71019996CC;  // 0x71019996CC
extern u32 g_71019996D0;  // 0x71019996D0
extern u32 g_71019996D4;  // 0x71019996D4
extern u32 g_71019996D8;  // 0x71019996D8
extern u32 g_71019996DC;  // 0x71019996DC
extern u32 g_71019996E0;  // 0x71019996E0
extern u32 g_71019996E4;  // 0x71019996E4
extern u32 g_71019996E8;  // 0x71019996E8
extern u32 g_71019996EC;  // 0x71019996EC
extern u32 g_71019996F0;  // 0x71019996F0
extern u32 g_71019996F4;  // 0x71019996F4
extern bool g_71019996F8;  // 0x71019996F8
void F_7100C81B50(void*) __asm__("fn_7100C81B50");
void F_71011407D0(void*) __asm__("fn_71011407D0");

// 0x7101140D90
void Init_01140D90() {
    g_71019996BC = 0;
    g_71019996C0 = 0x54484B41;
    g_71019996C4 = 0x434F4D50;
    g_71019996C8 = 0x54454D50;
    g_71019996CC = 0;
    g_71019996D0 = 0x41435456;
    g_71019996D4 = 0x49435456;
    g_71019996D8 = 0;
    g_71019996DC = 0x41435456;
    g_71019996E0 = 0x49435456;
    g_71019996E4 = 0x5844454C;
    g_71019996E8 = 0x4C414354;
    g_71019996EC = 0x54414354;
    g_71019996F0 = 0x41434D50;
    g_71019996F4 = 0x49434D50;
    g_71019996F8 = RegisterType(0x6EDE23E6, (const void*)&F_7100C81B50,
                                (const void*)&F_71011407D0);  // hot
}
