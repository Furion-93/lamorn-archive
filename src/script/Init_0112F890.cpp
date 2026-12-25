// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101998E8C;  // 0x7101998E8C
extern u32 g_7101998E90;  // 0x7101998E90
extern u32 g_7101998E94;  // 0x7101998E94
extern u32 g_7101998E98;  // 0x7101998E98
extern u32 g_7101998E9C;  // 0x7101998E9C
extern u32 g_7101998EA0;  // 0x7101998EA0
extern u32 g_7101998EA4;  // 0x7101998EA4
extern u32 g_7101998EA8;  // 0x7101998EA8
extern u32 g_7101998EAC;  // 0x7101998EAC
extern u32 g_7101998EB0;  // 0x7101998EB0
extern u32 g_7101998EB4;  // 0x7101998EB4
extern u32 g_7101998EB8;  // 0x7101998EB8
extern u32 g_7101998EBC;  // 0x7101998EBC
extern u32 g_7101998EC0;  // 0x7101998EC0
extern u32 g_7101998EC4;  // 0x7101998EC4
extern bool g_7101998EC8;  // 0x7101998EC8
void F_710098ACF0(void*) __asm__("Fn_710098ACF0");
void F_7100917480(void*) __asm__("Fn_7100917480");

// 0x710112F890
void Init_0112F890() {
    g_7101998E8C = 0;
    g_7101998E90 = 0x54484B41;
    g_7101998E94 = 0x434F4D50;
    g_7101998E98 = 0x54454D50;
    g_7101998E9C = 0;
    g_7101998EA0 = 0x41435456;
    g_7101998EA4 = 0x49435456;
    g_7101998EA8 = 0;
    g_7101998EAC = 0x41435456;
    g_7101998EB0 = 0x49435456;
    g_7101998EB4 = 0x5844454C;
    g_7101998EB8 = 0x4C414354;
    g_7101998EBC = 0x54414354;
    g_7101998EC0 = 0x41434D50;
    g_7101998EC4 = 0x49434D50;
    g_7101998EC8 = RegisterType(0xB08DF441, (const void*)&F_710098ACF0,
                                (const void*)&F_7100917480);  // hot
}
