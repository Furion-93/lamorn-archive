// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019878B0;  // 0x71019878B0
extern u32 g_71019878B4;  // 0x71019878B4
extern u32 g_71019878B8;  // 0x71019878B8
extern u32 g_71019878BC;  // 0x71019878BC
extern u32 g_71019878C0;  // 0x71019878C0
extern u32 g_71019878C4;  // 0x71019878C4
extern u32 g_71019878C8;  // 0x71019878C8
extern u32 g_71019878CC;  // 0x71019878CC
extern u32 g_71019878D0;  // 0x71019878D0
extern u32 g_71019878D4;  // 0x71019878D4
extern u32 g_71019878D8;  // 0x71019878D8
extern u32 g_71019878DC;  // 0x71019878DC
extern u32 g_71019878E0;  // 0x71019878E0
extern u32 g_71019878E4;  // 0x71019878E4
extern u32 g_71019878E8;  // 0x71019878E8
extern bool g_71019878EC;  // 0x71019878EC
void F_7100C677F0(void*) __asm__("fn_7100C677F0");
void F_7100C67950(void*) __asm__("fn_7100C67950");

// 0x71010C5A90
void Init_010C5A90() {
    g_71019878B0 = 0;
    g_71019878B4 = 0x54484B41;
    g_71019878B8 = 0x434F4D50;
    g_71019878BC = 0x54454D50;
    g_71019878C0 = 0;
    g_71019878C4 = 0x41435456;
    g_71019878C8 = 0x49435456;
    g_71019878CC = 0;
    g_71019878D0 = 0x41435456;
    g_71019878D4 = 0x49435456;
    g_71019878D8 = 0x5844454C;
    g_71019878DC = 0x4C414354;
    g_71019878E0 = 0x54414354;
    g_71019878E4 = 0x41434D50;
    g_71019878E8 = 0x49434D50;
    g_71019878EC = RegisterType(0x12A0B563, (const void*)&F_7100C677F0,
                                (const void*)&F_7100C67950);  // hot
}
