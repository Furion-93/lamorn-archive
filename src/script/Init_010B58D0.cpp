// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019872A8;  // 0x71019872A8
extern u32 g_71019872AC;  // 0x71019872AC
extern u32 g_71019872B0;  // 0x71019872B0
extern u32 g_71019872B4;  // 0x71019872B4
extern u32 g_71019872B8;  // 0x71019872B8
extern u32 g_71019872BC;  // 0x71019872BC
extern u32 g_71019872C0;  // 0x71019872C0
extern u32 g_71019872C4;  // 0x71019872C4
extern u32 g_71019872C8;  // 0x71019872C8
extern u32 g_71019872CC;  // 0x71019872CC
extern u32 g_71019872D0;  // 0x71019872D0
extern u32 g_71019872D4;  // 0x71019872D4
extern u32 g_71019872D8;  // 0x71019872D8
extern u32 g_71019872DC;  // 0x71019872DC
extern u32 g_71019872E0;  // 0x71019872E0
extern bool g_71019872E4;  // 0x71019872E4
void F_7100946160(void*) __asm__("Fn_7100946160");
void F_7100983390(void*) __asm__("Fn_7100983390");

// 0x71010B58D0
void Init_010B58D0() {
    g_71019872A8 = 0;
    g_71019872AC = 0x54484B41;
    g_71019872B0 = 0x434F4D50;
    g_71019872B4 = 0x54454D50;
    g_71019872B8 = 0;
    g_71019872BC = 0x41435456;
    g_71019872C0 = 0x49435456;
    g_71019872C4 = 0;
    g_71019872C8 = 0x41435456;
    g_71019872CC = 0x49435456;
    g_71019872D0 = 0x5844454C;
    g_71019872D4 = 0x4C414354;
    g_71019872D8 = 0x54414354;
    g_71019872DC = 0x41434D50;
    g_71019872E0 = 0x49434D50;
    g_71019872E4 = RegisterType(0x86385CA6, (const void*)&F_7100946160,
                                (const void*)&F_7100983390);  // hot
}
