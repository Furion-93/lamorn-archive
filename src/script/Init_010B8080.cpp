// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019873A8;  // 0x71019873A8
extern u32 g_71019873AC;  // 0x71019873AC
extern u32 g_71019873B0;  // 0x71019873B0
extern u32 g_71019873B4;  // 0x71019873B4
extern u32 g_71019873B8;  // 0x71019873B8
extern u32 g_71019873BC;  // 0x71019873BC
extern u32 g_71019873C0;  // 0x71019873C0
extern u32 g_71019873C4;  // 0x71019873C4
extern u32 g_71019873C8;  // 0x71019873C8
extern u32 g_71019873CC;  // 0x71019873CC
extern u32 g_71019873D0;  // 0x71019873D0
extern u32 g_71019873D4;  // 0x71019873D4
extern u32 g_71019873D8;  // 0x71019873D8
extern u32 g_71019873DC;  // 0x71019873DC
extern u32 g_71019873E0;  // 0x71019873E0
extern bool g_71019873E4;  // 0x71019873E4
void F_7100C67530(void*) __asm__("fn_7100C67530");
void F_7100C67630(void*) __asm__("fn_7100C67630");

// 0x71010B8080
void Init_010B8080() {
    g_71019873A8 = 0;
    g_71019873AC = 0x54484B41;
    g_71019873B0 = 0x434F4D50;
    g_71019873B4 = 0x54454D50;
    g_71019873B8 = 0;
    g_71019873BC = 0x41435456;
    g_71019873C0 = 0x49435456;
    g_71019873C4 = 0;
    g_71019873C8 = 0x41435456;
    g_71019873CC = 0x49435456;
    g_71019873D0 = 0x5844454C;
    g_71019873D4 = 0x4C414354;
    g_71019873D8 = 0x54414354;
    g_71019873DC = 0x41434D50;
    g_71019873E0 = 0x49434D50;
    g_71019873E4 = RegisterType(0xF598B4B0, (const void*)&F_7100C67530,
                                (const void*)&F_7100C67630);  // hot
}
