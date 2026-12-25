// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_710198E080;  // 0x710198E080
extern u32 g_710198E084;  // 0x710198E084
extern u32 g_710198E088;  // 0x710198E088
extern u32 g_710198E08C;  // 0x710198E08C
extern u32 g_710198E090;  // 0x710198E090
extern u32 g_710198E094;  // 0x710198E094
extern u32 g_710198E098;  // 0x710198E098
extern u32 g_710198E09C;  // 0x710198E09C
extern u32 g_710198E0A0;  // 0x710198E0A0
extern u32 g_710198E0A4;  // 0x710198E0A4
extern u32 g_710198E0A8;  // 0x710198E0A8
extern u32 g_710198E0AC;  // 0x710198E0AC
extern u32 g_710198E0B0;  // 0x710198E0B0
extern u32 g_710198E0B4;  // 0x710198E0B4
extern u32 g_710198E0B8;  // 0x710198E0B8
extern bool g_710198E0BC;  // 0x710198E0BC
void F_71010EE830(void*) __asm__("Fn_71010EE830");
void F_71010EE8D0(void*) __asm__("Fn_71010EE8D0");

// 0x71010EF8B0
void Init_010EF8B0() {
    g_710198E080 = 0;
    g_710198E084 = 0x54484B41;
    g_710198E088 = 0x434F4D50;
    g_710198E08C = 0x54454D50;
    g_710198E090 = 0;
    g_710198E094 = 0x41435456;
    g_710198E098 = 0x49435456;
    g_710198E09C = 0;
    g_710198E0A0 = 0x41435456;
    g_710198E0A4 = 0x49435456;
    g_710198E0A8 = 0x5844454C;
    g_710198E0AC = 0x4C414354;
    g_710198E0B0 = 0x54414354;
    g_710198E0B4 = 0x41434D50;
    g_710198E0B8 = 0x49434D50;
    g_710198E0BC = RegisterType(0x5861DFEC, (const void*)&F_71010EE830,
                                (const void*)&F_71010EE8D0);  // hot
}
