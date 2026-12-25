// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019875A8;  // 0x71019875A8
extern u32 g_71019875AC;  // 0x71019875AC
extern u32 g_71019875B0;  // 0x71019875B0
extern u32 g_71019875B4;  // 0x71019875B4
extern u32 g_71019875B8;  // 0x71019875B8
extern u32 g_71019875BC;  // 0x71019875BC
extern u32 g_71019875C0;  // 0x71019875C0
extern u32 g_71019875C4;  // 0x71019875C4
extern u32 g_71019875C8;  // 0x71019875C8
extern u32 g_71019875CC;  // 0x71019875CC
extern u32 g_71019875D0;  // 0x71019875D0
extern u32 g_71019875D4;  // 0x71019875D4
extern u32 g_71019875D8;  // 0x71019875D8
extern u32 g_71019875DC;  // 0x71019875DC
extern u32 g_71019875E0;  // 0x71019875E0
extern bool g_71019875E4;  // 0x71019875E4
void F_71010BCBD0(void*) __asm__("Fn_71010BCBD0");
void F_71010BCC70(void*) __asm__("Fn_71010BCC70");

// 0x71010BD2E0
void Init_010BD2E0() {
    g_71019875A8 = 0;
    g_71019875AC = 0x54484B41;
    g_71019875B0 = 0x434F4D50;
    g_71019875B4 = 0x54454D50;
    g_71019875B8 = 0;
    g_71019875BC = 0x41435456;
    g_71019875C0 = 0x49435456;
    g_71019875C4 = 0;
    g_71019875C8 = 0x41435456;
    g_71019875CC = 0x49435456;
    g_71019875D0 = 0x5844454C;
    g_71019875D4 = 0x4C414354;
    g_71019875D8 = 0x54414354;
    g_71019875DC = 0x41434D50;
    g_71019875E0 = 0x49434D50;
    g_71019875E4 = RegisterType(0x29219F57, (const void*)&F_71010BCBD0,
                                (const void*)&F_71010BCC70);  // hot
}
