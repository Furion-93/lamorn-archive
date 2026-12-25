// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019876A8;  // 0x71019876A8
extern u32 g_71019876AC;  // 0x71019876AC
extern u32 g_71019876B0;  // 0x71019876B0
extern u32 g_71019876B4;  // 0x71019876B4
extern u32 g_71019876B8;  // 0x71019876B8
extern u32 g_71019876BC;  // 0x71019876BC
extern u32 g_71019876C0;  // 0x71019876C0
extern u32 g_71019876C4;  // 0x71019876C4
extern u32 g_71019876C8;  // 0x71019876C8
extern u32 g_71019876CC;  // 0x71019876CC
extern u32 g_71019876D0;  // 0x71019876D0
extern u32 g_71019876D4;  // 0x71019876D4
extern u32 g_71019876D8;  // 0x71019876D8
extern u32 g_71019876DC;  // 0x71019876DC
extern u32 g_71019876E0;  // 0x71019876E0
extern bool g_71019876E4;  // 0x71019876E4
void F_7100678260(void*) __asm__("Fn_7100678260");
void F_71005ADD70(void*) __asm__("Fn_71005ADD70");

// 0x71010BF470
void Init_010BF470() {
    g_71019876A8 = 0;
    g_71019876AC = 0x54484B41;
    g_71019876B0 = 0x434F4D50;
    g_71019876B4 = 0x54454D50;
    g_71019876B8 = 0;
    g_71019876BC = 0x41435456;
    g_71019876C0 = 0x49435456;
    g_71019876C4 = 0;
    g_71019876C8 = 0x41435456;
    g_71019876CC = 0x49435456;
    g_71019876D0 = 0x5844454C;
    g_71019876D4 = 0x4C414354;
    g_71019876D8 = 0x54414354;
    g_71019876DC = 0x41434D50;
    g_71019876E0 = 0x49434D50;
    g_71019876E4 = RegisterType(0x74F8410A, (const void*)&F_7100678260,
                                (const void*)&F_71005ADD70);  // hot
}
