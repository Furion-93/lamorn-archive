// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019871A8;  // 0x71019871A8
extern u32 g_71019871AC;  // 0x71019871AC
extern u32 g_71019871B0;  // 0x71019871B0
extern u32 g_71019871B4;  // 0x71019871B4
extern u32 g_71019871B8;  // 0x71019871B8
extern u32 g_71019871BC;  // 0x71019871BC
extern u32 g_71019871C0;  // 0x71019871C0
extern u32 g_71019871C4;  // 0x71019871C4
extern u32 g_71019871C8;  // 0x71019871C8
extern u32 g_71019871CC;  // 0x71019871CC
extern u32 g_71019871D0;  // 0x71019871D0
extern u32 g_71019871D4;  // 0x71019871D4
extern u32 g_71019871D8;  // 0x71019871D8
extern u32 g_71019871DC;  // 0x71019871DC
extern u32 g_71019871E0;  // 0x71019871E0
extern bool g_71019871E4;  // 0x71019871E4
void F_71010B2900(void*) __asm__("Fn_71010B2900");
void F_71010B29A0(void*) __asm__("Fn_71010B29A0");

// 0x71010B32B0
void Init_010B32B0() {
    g_71019871A8 = 0;
    g_71019871AC = 0x54484B41;
    g_71019871B0 = 0x434F4D50;
    g_71019871B4 = 0x54454D50;
    g_71019871B8 = 0;
    g_71019871BC = 0x41435456;
    g_71019871C0 = 0x49435456;
    g_71019871C4 = 0;
    g_71019871C8 = 0x41435456;
    g_71019871CC = 0x49435456;
    g_71019871D0 = 0x5844454C;
    g_71019871D4 = 0x4C414354;
    g_71019871D8 = 0x54414354;
    g_71019871DC = 0x41434D50;
    g_71019871E0 = 0x49434D50;
    g_71019871E4 = RegisterType(0x5791540C, (const void*)&F_71010B2900,
                                (const void*)&F_71010B29A0);  // hot
}
