// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019A8F04;  // 0x71019A8F04
extern u32 g_71019A8F08;  // 0x71019A8F08
extern u32 g_71019A8F0C;  // 0x71019A8F0C
extern u32 g_71019A8F10;  // 0x71019A8F10
extern u32 g_71019A8F14;  // 0x71019A8F14
extern u32 g_71019A8F18;  // 0x71019A8F18
extern u32 g_71019A8F1C;  // 0x71019A8F1C
extern u32 g_71019A8F20;  // 0x71019A8F20
extern u32 g_71019A8F24;  // 0x71019A8F24
extern u32 g_71019A8F28;  // 0x71019A8F28
extern u32 g_71019A8F2C;  // 0x71019A8F2C
extern u32 g_71019A8F30;  // 0x71019A8F30
extern u32 g_71019A8F34;  // 0x71019A8F34
extern u32 g_71019A8F38;  // 0x71019A8F38
extern u32 g_71019A8F3C;  // 0x71019A8F3C
extern bool g_71019A8F40;  // 0x71019A8F40
void F_710096DBA0(void*) __asm__("Fn_710096DBA0");
void F_7100997190(void*) __asm__("Fn_7100997190");

// 0x71011687E0
void Init_011687E0() {
    g_71019A8F04 = 0;
    g_71019A8F08 = 0x54484B41;
    g_71019A8F0C = 0x434F4D50;
    g_71019A8F10 = 0x54454D50;
    g_71019A8F14 = 0;
    g_71019A8F18 = 0x41435456;
    g_71019A8F1C = 0x49435456;
    g_71019A8F20 = 0;
    g_71019A8F24 = 0x41435456;
    g_71019A8F28 = 0x49435456;
    g_71019A8F2C = 0x5844454C;
    g_71019A8F30 = 0x4C414354;
    g_71019A8F34 = 0x54414354;
    g_71019A8F38 = 0x41434D50;
    g_71019A8F3C = 0x49434D50;
    g_71019A8F40 = RegisterType(0x227A8C25, (const void*)&F_710096DBA0,
                                (const void*)&F_7100997190);  // hot
}
