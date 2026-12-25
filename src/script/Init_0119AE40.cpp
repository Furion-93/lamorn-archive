// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019ABCB8;  // 0x71019ABCB8
extern u32 g_71019ABCBC;  // 0x71019ABCBC
extern u32 g_71019ABCC0;  // 0x71019ABCC0
extern u32 g_71019ABCC4;  // 0x71019ABCC4
extern u32 g_71019ABCC8;  // 0x71019ABCC8
extern u32 g_71019ABCCC;  // 0x71019ABCCC
extern u32 g_71019ABCD0;  // 0x71019ABCD0
extern u32 g_71019ABCD4;  // 0x71019ABCD4
extern u32 g_71019ABCD8;  // 0x71019ABCD8
extern u32 g_71019ABCDC;  // 0x71019ABCDC
extern u32 g_71019ABCE0;  // 0x71019ABCE0
extern u32 g_71019ABCE4;  // 0x71019ABCE4
extern u32 g_71019ABCE8;  // 0x71019ABCE8
extern u32 g_71019ABCEC;  // 0x71019ABCEC
extern u32 g_71019ABCF0;  // 0x71019ABCF0
extern bool g_71019ABCF4;  // 0x71019ABCF4
void F_710119A610(void*) __asm__("Fn_710119A610");
void F_710119A6B0(void*) __asm__("Fn_710119A6B0");

// 0x710119AE40
void Init_0119AE40() {
    g_71019ABCB8 = 0;
    g_71019ABCBC = 0x54484B41;
    g_71019ABCC0 = 0x434F4D50;
    g_71019ABCC4 = 0x54454D50;
    g_71019ABCC8 = 0;
    g_71019ABCCC = 0x41435456;
    g_71019ABCD0 = 0x49435456;
    g_71019ABCD4 = 0;
    g_71019ABCD8 = 0x41435456;
    g_71019ABCDC = 0x49435456;
    g_71019ABCE0 = 0x5844454C;
    g_71019ABCE4 = 0x4C414354;
    g_71019ABCE8 = 0x54414354;
    g_71019ABCEC = 0x41434D50;
    g_71019ABCF0 = 0x49434D50;
    g_71019ABCF4 = RegisterType(0xF9091831, (const void*)&F_710119A610,
                                (const void*)&F_710119A6B0);  // hot
}
