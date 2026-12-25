// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019BDCCC;  // 0x71019BDCCC
extern u32 g_71019BDCD0;  // 0x71019BDCD0
extern u32 g_71019BDCD4;  // 0x71019BDCD4
extern u32 g_71019BDCD8;  // 0x71019BDCD8
extern u32 g_71019BDCDC;  // 0x71019BDCDC
extern u32 g_71019BDCE0;  // 0x71019BDCE0
extern u32 g_71019BDCE4;  // 0x71019BDCE4
extern u32 g_71019BDCE8;  // 0x71019BDCE8
extern u32 g_71019BDCEC;  // 0x71019BDCEC
extern u32 g_71019BDCF0;  // 0x71019BDCF0
extern u32 g_71019BDCF4;  // 0x71019BDCF4
extern u32 g_71019BDCF8;  // 0x71019BDCF8
extern u32 g_71019BDCFC;  // 0x71019BDCFC
extern u32 g_71019BDD00;  // 0x71019BDD00
extern u32 g_71019BDD04;  // 0x71019BDD04
extern bool g_71019BDD08;  // 0x71019BDD08
void F_71011C6A60(void*) __asm__("Fn_71011C6A60");
void F_71011C6B00(void*) __asm__("Fn_71011C6B00");

// 0x71011C70B0
void Init_011C70B0() {
    g_71019BDCCC = 0;
    g_71019BDCD0 = 0x54484B41;
    g_71019BDCD4 = 0x434F4D50;
    g_71019BDCD8 = 0x54454D50;
    g_71019BDCDC = 0;
    g_71019BDCE0 = 0x41435456;
    g_71019BDCE4 = 0x49435456;
    g_71019BDCE8 = 0;
    g_71019BDCEC = 0x41435456;
    g_71019BDCF0 = 0x49435456;
    g_71019BDCF4 = 0x5844454C;
    g_71019BDCF8 = 0x4C414354;
    g_71019BDCFC = 0x54414354;
    g_71019BDD00 = 0x41434D50;
    g_71019BDD04 = 0x49434D50;
    g_71019BDD08 = RegisterType(0xEEAB85A7, (const void*)&F_71011C6A60,
                                (const void*)&F_71011C6B00);  // hot
}
