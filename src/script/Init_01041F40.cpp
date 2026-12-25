// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101974CE8;  // 0x7101974CE8
extern u32 g_7101974CEC;  // 0x7101974CEC
extern u32 g_7101974CF0;  // 0x7101974CF0
extern u32 g_7101974CF4;  // 0x7101974CF4
extern u32 g_7101974CF8;  // 0x7101974CF8
extern u32 g_7101974CFC;  // 0x7101974CFC
extern u32 g_7101974D00;  // 0x7101974D00
extern u32 g_7101974D04;  // 0x7101974D04
extern u32 g_7101974D08;  // 0x7101974D08
extern u32 g_7101974D0C;  // 0x7101974D0C
extern u32 g_7101974D10;  // 0x7101974D10
extern u32 g_7101974D14;  // 0x7101974D14
extern u32 g_7101974D18;  // 0x7101974D18
extern u32 g_7101974D1C;  // 0x7101974D1C
extern u32 g_7101974D20;  // 0x7101974D20
extern bool g_7101974D24;  // 0x7101974D24
void F_710086AE90(void*) __asm__("Fn_710086AE90");
void F_71009104E0(void*) __asm__("Fn_71009104E0");

// 0x7101041F40
void Init_01041F40() {
    g_7101974CE8 = 0;
    g_7101974CEC = 0x54484B41;
    g_7101974CF0 = 0x434F4D50;
    g_7101974CF4 = 0x54454D50;
    g_7101974CF8 = 0;
    g_7101974CFC = 0x41435456;
    g_7101974D00 = 0x49435456;
    g_7101974D04 = 0;
    g_7101974D08 = 0x41435456;
    g_7101974D0C = 0x49435456;
    g_7101974D10 = 0x5844454C;
    g_7101974D14 = 0x4C414354;
    g_7101974D18 = 0x54414354;
    g_7101974D1C = 0x41434D50;
    g_7101974D20 = 0x49434D50;
    g_7101974D24 = RegisterType(0x357EC713, (const void*)&F_710086AE90,
                                (const void*)&F_71009104E0);  // hot
}
