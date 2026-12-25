// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019745B0;  // 0x71019745B0
extern u32 g_71019745B4;  // 0x71019745B4
extern u32 g_71019745B8;  // 0x71019745B8
extern u32 g_71019745BC;  // 0x71019745BC
extern u32 g_71019745C0;  // 0x71019745C0
extern u32 g_71019745C4;  // 0x71019745C4
extern u32 g_71019745C8;  // 0x71019745C8
extern u32 g_71019745CC;  // 0x71019745CC
extern u32 g_71019745D0;  // 0x71019745D0
extern u32 g_71019745D4;  // 0x71019745D4
extern u32 g_71019745D8;  // 0x71019745D8
extern u32 g_71019745DC;  // 0x71019745DC
extern u32 g_71019745E0;  // 0x71019745E0
extern u32 g_71019745E4;  // 0x71019745E4
extern u32 g_71019745E8;  // 0x71019745E8
extern bool g_71019745EC;  // 0x71019745EC
void F_7100651120(void*) __asm__("Fn_7100651120");
void F_7100596BB0(void*) __asm__("Fn_7100596BB0");

// 0x7101037880
void Init_01037880() {
    g_71019745B0 = 0;
    g_71019745B4 = 0x54484B41;
    g_71019745B8 = 0x434F4D50;
    g_71019745BC = 0x54454D50;
    g_71019745C0 = 0;
    g_71019745C4 = 0x41435456;
    g_71019745C8 = 0x49435456;
    g_71019745CC = 0;
    g_71019745D0 = 0x41435456;
    g_71019745D4 = 0x49435456;
    g_71019745D8 = 0x5844454C;
    g_71019745DC = 0x4C414354;
    g_71019745E0 = 0x54414354;
    g_71019745E4 = 0x41434D50;
    g_71019745E8 = 0x49434D50;
    g_71019745EC = RegisterType(0x3CD78DA5, (const void*)&F_7100651120,
                                (const void*)&F_7100596BB0);  // hot
}
