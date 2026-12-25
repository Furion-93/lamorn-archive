// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019789BC;  // 0x71019789BC
extern u32 g_71019789C0;  // 0x71019789C0
extern u32 g_71019789C4;  // 0x71019789C4
extern u32 g_71019789C8;  // 0x71019789C8
extern u32 g_71019789CC;  // 0x71019789CC
extern u32 g_71019789D0;  // 0x71019789D0
extern u32 g_71019789D4;  // 0x71019789D4
extern u32 g_71019789D8;  // 0x71019789D8
extern u32 g_71019789DC;  // 0x71019789DC
extern u32 g_71019789E0;  // 0x71019789E0
extern u32 g_71019789E4;  // 0x71019789E4
extern u32 g_71019789E8;  // 0x71019789E8
extern u32 g_71019789EC;  // 0x71019789EC
extern u32 g_71019789F0;  // 0x71019789F0
extern u32 g_71019789F4;  // 0x71019789F4
extern bool g_71019789F8;  // 0x71019789F8
void F_7100C57230(void*) __asm__("fn_7100C57230");
void F_7100C57330(void*) __asm__("fn_7100C57330");

// 0x71010759F0
void Init_010759F0() {
    g_71019789BC = 0;
    g_71019789C0 = 0x54484B41;
    g_71019789C4 = 0x434F4D50;
    g_71019789C8 = 0x54454D50;
    g_71019789CC = 0;
    g_71019789D0 = 0x41435456;
    g_71019789D4 = 0x49435456;
    g_71019789D8 = 0;
    g_71019789DC = 0x41435456;
    g_71019789E0 = 0x49435456;
    g_71019789E4 = 0x5844454C;
    g_71019789E8 = 0x4C414354;
    g_71019789EC = 0x54414354;
    g_71019789F0 = 0x41434D50;
    g_71019789F4 = 0x49434D50;
    g_71019789F8 = RegisterType(0xF1BE1936, (const void*)&F_7100C57230,
                                (const void*)&F_7100C57330);  // hot
}
