// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019993B4;  // 0x71019993B4
extern u32 g_71019993B8;  // 0x71019993B8
extern u32 g_71019993BC;  // 0x71019993BC
extern u32 g_71019993C0;  // 0x71019993C0
extern u32 g_71019993C4;  // 0x71019993C4
extern u32 g_71019993C8;  // 0x71019993C8
extern u32 g_71019993CC;  // 0x71019993CC
extern u32 g_71019993D0;  // 0x71019993D0
extern u32 g_71019993D4;  // 0x71019993D4
extern u32 g_71019993D8;  // 0x71019993D8
extern u32 g_71019993DC;  // 0x71019993DC
extern u32 g_71019993E0;  // 0x71019993E0
extern u32 g_71019993E4;  // 0x71019993E4
extern u32 g_71019993E8;  // 0x71019993E8
extern u32 g_71019993EC;  // 0x71019993EC
extern bool g_71019993F0;  // 0x71019993F0
void F_710113A470(void*) __asm__("Fn_710113A470");
void F_710113A510(void*) __asm__("Fn_710113A510");

// 0x710113B050
void Init_0113B050() {
    g_71019993B4 = 0;
    g_71019993B8 = 0x54484B41;
    g_71019993BC = 0x434F4D50;
    g_71019993C0 = 0x54454D50;
    g_71019993C4 = 0;
    g_71019993C8 = 0x41435456;
    g_71019993CC = 0x49435456;
    g_71019993D0 = 0;
    g_71019993D4 = 0x41435456;
    g_71019993D8 = 0x49435456;
    g_71019993DC = 0x5844454C;
    g_71019993E0 = 0x4C414354;
    g_71019993E4 = 0x54414354;
    g_71019993E8 = 0x41434D50;
    g_71019993EC = 0x49434D50;
    g_71019993F0 = RegisterType(0x44D912A5, (const void*)&F_710113A470,
                                (const void*)&F_710113A510);  // hot
}
