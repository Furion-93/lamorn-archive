// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern f32 g_7101998F0C;  // 0x7101998F0C
extern f32 g_7101998F10;  // 0x7101998F10
extern u32 g_7101998F14;  // 0x7101998F14
extern u32 g_7101998F18;  // 0x7101998F18
extern u32 g_7101998F1C;  // 0x7101998F1C
extern u32 g_7101998F20;  // 0x7101998F20
extern u32 g_7101998F24;  // 0x7101998F24
extern u32 g_7101998F28;  // 0x7101998F28
extern u32 g_7101998F2C;  // 0x7101998F2C
extern u32 g_7101998F30;  // 0x7101998F30
extern u32 g_7101998F34;  // 0x7101998F34
extern u32 g_7101998F38;  // 0x7101998F38
extern u32 g_7101998F3C;  // 0x7101998F3C
extern u32 g_7101998F40;  // 0x7101998F40
extern u32 g_7101998F44;  // 0x7101998F44
extern u32 g_7101998F48;  // 0x7101998F48
extern u32 g_7101998F4C;  // 0x7101998F4C
extern bool g_7101998F50;  // 0x7101998F50
void F_71011301A0(void*) __asm__("Fn_71011301A0");
void F_7101130240(void*) __asm__("Fn_7101130240");

// 0x71011309F0
void Init_011309F0() {
    g_7101998F0C = 0.1745329201221466f;
    g_7101998F10 = 0.0872664600610733f;
    g_7101998F14 = 0;
    g_7101998F18 = 0x54484B41;
    g_7101998F1C = 0x434F4D50;
    g_7101998F20 = 0x54454D50;
    g_7101998F24 = 0;
    g_7101998F28 = 0x41435456;
    g_7101998F2C = 0x49435456;
    g_7101998F30 = 0;
    g_7101998F34 = 0x41435456;
    g_7101998F38 = 0x49435456;
    g_7101998F3C = 0x5844454C;
    g_7101998F40 = 0x4C414354;
    g_7101998F44 = 0x54414354;
    g_7101998F48 = 0x41434D50;
    g_7101998F4C = 0x49434D50;
    g_7101998F50 = RegisterType(0x10803412, (const void*)&F_71011301A0,
                                (const void*)&F_7101130240);  // hot
}
