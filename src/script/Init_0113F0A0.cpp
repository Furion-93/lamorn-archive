// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019995BC;  // 0x71019995BC
extern u32 g_71019995C0;  // 0x71019995C0
extern u32 g_71019995C4;  // 0x71019995C4
extern u32 g_71019995C8;  // 0x71019995C8
extern u32 g_71019995CC;  // 0x71019995CC
extern u32 g_71019995D0;  // 0x71019995D0
extern u32 g_71019995D4;  // 0x71019995D4
extern u32 g_71019995D8;  // 0x71019995D8
extern u32 g_71019995DC;  // 0x71019995DC
extern u32 g_71019995E0;  // 0x71019995E0
extern u32 g_71019995E4;  // 0x71019995E4
extern u32 g_71019995E8;  // 0x71019995E8
extern u32 g_71019995EC;  // 0x71019995EC
extern u32 g_71019995F0;  // 0x71019995F0
extern u32 g_71019995F4;  // 0x71019995F4
extern bool g_71019995F8;  // 0x71019995F8
void F_7100683E70(void*) __asm__("Fn_7100683E70");
void F_71005ADE50(void*) __asm__("Fn_71005ADE50");

// 0x710113F0A0
void Init_0113F0A0() {
    g_71019995BC = 0;
    g_71019995C0 = 0x54484B41;
    g_71019995C4 = 0x434F4D50;
    g_71019995C8 = 0x54454D50;
    g_71019995CC = 0;
    g_71019995D0 = 0x41435456;
    g_71019995D4 = 0x49435456;
    g_71019995D8 = 0;
    g_71019995DC = 0x41435456;
    g_71019995E0 = 0x49435456;
    g_71019995E4 = 0x5844454C;
    g_71019995E8 = 0x4C414354;
    g_71019995EC = 0x54414354;
    g_71019995F0 = 0x41434D50;
    g_71019995F4 = 0x49434D50;
    g_71019995F8 = RegisterType(0x32FA4C2D, (const void*)&F_7100683E70,
                                (const void*)&F_71005ADE50);  // hot
}
