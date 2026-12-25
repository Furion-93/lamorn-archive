// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101987068;  // 0x7101987068
extern u32 g_710198706C;  // 0x710198706C
extern u32 g_7101987070;  // 0x7101987070
extern u32 g_7101987074;  // 0x7101987074
extern u32 g_7101987078;  // 0x7101987078
extern u32 g_710198707C;  // 0x710198707C
extern u32 g_7101987080;  // 0x7101987080
extern u32 g_7101987084;  // 0x7101987084
extern u32 g_7101987088;  // 0x7101987088
extern u32 g_710198708C;  // 0x710198708C
extern u32 g_7101987090;  // 0x7101987090
extern u32 g_7101987094;  // 0x7101987094
extern u32 g_7101987098;  // 0x7101987098
extern u32 g_710198709C;  // 0x710198709C
extern u32 g_71019870A0;  // 0x71019870A0
extern bool g_71019870A4;  // 0x71019870A4
void F_71008FBFD0(void*) __asm__("Fn_71008FBFD0");
void F_7100824FA0(void*) __asm__("Fn_7100824FA0");

// 0x71010B01D0
void Init_010B01D0() {
    g_7101987068 = 0;
    g_710198706C = 0x54484B41;
    g_7101987070 = 0x434F4D50;
    g_7101987074 = 0x54454D50;
    g_7101987078 = 0;
    g_710198707C = 0x41435456;
    g_7101987080 = 0x49435456;
    g_7101987084 = 0;
    g_7101987088 = 0x41435456;
    g_710198708C = 0x49435456;
    g_7101987090 = 0x5844454C;
    g_7101987094 = 0x4C414354;
    g_7101987098 = 0x54414354;
    g_710198709C = 0x41434D50;
    g_71019870A0 = 0x49434D50;
    g_71019870A4 = RegisterType(0x30808930, (const void*)&F_71008FBFD0,
                                (const void*)&F_7100824FA0);  // hot
}
