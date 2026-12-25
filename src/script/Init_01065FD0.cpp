// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019764A8;  // 0x71019764A8
extern u32 g_71019764AC;  // 0x71019764AC
extern u32 g_71019764B0;  // 0x71019764B0
extern u32 g_71019764B4;  // 0x71019764B4
extern u32 g_71019764B8;  // 0x71019764B8
extern u32 g_71019764BC;  // 0x71019764BC
extern u32 g_71019764C0;  // 0x71019764C0
extern u32 g_71019764C4;  // 0x71019764C4
extern u32 g_71019764C8;  // 0x71019764C8
extern u32 g_71019764CC;  // 0x71019764CC
extern u32 g_71019764D0;  // 0x71019764D0
extern u32 g_71019764D4;  // 0x71019764D4
extern u32 g_71019764D8;  // 0x71019764D8
extern u32 g_71019764DC;  // 0x71019764DC
extern u32 g_71019764E0;  // 0x71019764E0
extern bool g_71019764E4;  // 0x71019764E4
void F_7100621C40(void*) __asm__("Fn_7100621C40");
void F_710058E8A0(void*) __asm__("Fn_710058E8A0");

// 0x7101065FD0
void Init_01065FD0() {
    g_71019764A8 = 0;
    g_71019764AC = 0x54484B41;
    g_71019764B0 = 0x434F4D50;
    g_71019764B4 = 0x54454D50;
    g_71019764B8 = 0;
    g_71019764BC = 0x41435456;
    g_71019764C0 = 0x49435456;
    g_71019764C4 = 0;
    g_71019764C8 = 0x41435456;
    g_71019764CC = 0x49435456;
    g_71019764D0 = 0x5844454C;
    g_71019764D4 = 0x4C414354;
    g_71019764D8 = 0x54414354;
    g_71019764DC = 0x41434D50;
    g_71019764E0 = 0x49434D50;
    g_71019764E4 = RegisterType(0x90C7584D, (const void*)&F_7100621C40,
                                (const void*)&F_710058E8A0);  // hot
}
