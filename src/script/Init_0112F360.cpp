// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101998E4C;  // 0x7101998E4C
extern u32 g_7101998E50;  // 0x7101998E50
extern u32 g_7101998E54;  // 0x7101998E54
extern u32 g_7101998E58;  // 0x7101998E58
extern u32 g_7101998E5C;  // 0x7101998E5C
extern u32 g_7101998E60;  // 0x7101998E60
extern u32 g_7101998E64;  // 0x7101998E64
extern u32 g_7101998E68;  // 0x7101998E68
extern u32 g_7101998E6C;  // 0x7101998E6C
extern u32 g_7101998E70;  // 0x7101998E70
extern u32 g_7101998E74;  // 0x7101998E74
extern u32 g_7101998E78;  // 0x7101998E78
extern u32 g_7101998E7C;  // 0x7101998E7C
extern u32 g_7101998E80;  // 0x7101998E80
extern u32 g_7101998E84;  // 0x7101998E84
extern bool g_7101998E88;  // 0x7101998E88
void F_71009D9810(void*) __asm__("Fn_71009D9810");
void F_710095ACA0(void*) __asm__("Fn_710095ACA0");

// 0x710112F360
void Init_0112F360() {
    g_7101998E4C = 0;
    g_7101998E50 = 0x54484B41;
    g_7101998E54 = 0x434F4D50;
    g_7101998E58 = 0x54454D50;
    g_7101998E5C = 0;
    g_7101998E60 = 0x41435456;
    g_7101998E64 = 0x49435456;
    g_7101998E68 = 0;
    g_7101998E6C = 0x41435456;
    g_7101998E70 = 0x49435456;
    g_7101998E74 = 0x5844454C;
    g_7101998E78 = 0x4C414354;
    g_7101998E7C = 0x54414354;
    g_7101998E80 = 0x41434D50;
    g_7101998E84 = 0x49434D50;
    g_7101998E88 = RegisterType(0x6EEAA49, (const void*)&F_71009D9810,
                                (const void*)&F_710095ACA0);  // hot
}
