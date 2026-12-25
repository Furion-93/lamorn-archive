// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019ACBCC;  // 0x71019ACBCC
extern u32 g_71019ACBD0;  // 0x71019ACBD0
extern u32 g_71019ACBD4;  // 0x71019ACBD4
extern u32 g_71019ACBD8;  // 0x71019ACBD8
extern u32 g_71019ACBDC;  // 0x71019ACBDC
extern u32 g_71019ACBE0;  // 0x71019ACBE0
extern u32 g_71019ACBE4;  // 0x71019ACBE4
extern u32 g_71019ACBE8;  // 0x71019ACBE8
extern u32 g_71019ACBEC;  // 0x71019ACBEC
extern u32 g_71019ACBF0;  // 0x71019ACBF0
extern u32 g_71019ACBF4;  // 0x71019ACBF4
extern u32 g_71019ACBF8;  // 0x71019ACBF8
extern u32 g_71019ACBFC;  // 0x71019ACBFC
extern u32 g_71019ACC00;  // 0x71019ACC00
extern u32 g_71019ACC04;  // 0x71019ACC04
extern bool g_71019ACC08;  // 0x71019ACC08
void F_71011A9C30(void*) __asm__("Fn_71011A9C30");
void F_71011A9CD0(void*) __asm__("Fn_71011A9CD0");

// 0x71011AA450
void Init_011AA450() {
    g_71019ACBCC = 0;
    g_71019ACBD0 = 0x54484B41;
    g_71019ACBD4 = 0x434F4D50;
    g_71019ACBD8 = 0x54454D50;
    g_71019ACBDC = 0;
    g_71019ACBE0 = 0x41435456;
    g_71019ACBE4 = 0x49435456;
    g_71019ACBE8 = 0;
    g_71019ACBEC = 0x41435456;
    g_71019ACBF0 = 0x49435456;
    g_71019ACBF4 = 0x5844454C;
    g_71019ACBF8 = 0x4C414354;
    g_71019ACBFC = 0x54414354;
    g_71019ACC00 = 0x41434D50;
    g_71019ACC04 = 0x49434D50;
    g_71019ACC08 = RegisterType(0x90233E45, (const void*)&F_71011A9C30,
                                (const void*)&F_71011A9CD0);  // hot
}
