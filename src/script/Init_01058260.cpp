// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101975AF8;  // 0x7101975AF8
extern u32 g_7101975AFC;  // 0x7101975AFC
extern u32 g_7101975B00;  // 0x7101975B00
extern u32 g_7101975B04;  // 0x7101975B04
extern u32 g_7101975B08;  // 0x7101975B08
extern u32 g_7101975B0C;  // 0x7101975B0C
extern u32 g_7101975B10;  // 0x7101975B10
extern u32 g_7101975B14;  // 0x7101975B14
extern u32 g_7101975B18;  // 0x7101975B18
extern u32 g_7101975B1C;  // 0x7101975B1C
extern u32 g_7101975B20;  // 0x7101975B20
extern u32 g_7101975B24;  // 0x7101975B24
extern u32 g_7101975B28;  // 0x7101975B28
extern u32 g_7101975B2C;  // 0x7101975B2C
extern u32 g_7101975B30;  // 0x7101975B30
extern bool g_7101975B34;  // 0x7101975B34
void F_7101057B80(void*) __asm__("Fn_7101057B80");
void F_7101057C20(void*) __asm__("Fn_7101057C20");

// 0x7101058260
void Init_01058260() {
    g_7101975AF8 = 0;
    g_7101975AFC = 0x54484B41;
    g_7101975B00 = 0x434F4D50;
    g_7101975B04 = 0x54454D50;
    g_7101975B08 = 0;
    g_7101975B0C = 0x41435456;
    g_7101975B10 = 0x49435456;
    g_7101975B14 = 0;
    g_7101975B18 = 0x41435456;
    g_7101975B1C = 0x49435456;
    g_7101975B20 = 0x5844454C;
    g_7101975B24 = 0x4C414354;
    g_7101975B28 = 0x54414354;
    g_7101975B2C = 0x41434D50;
    g_7101975B30 = 0x49434D50;
    g_7101975B34 = RegisterType(0x58D3E0A8, (const void*)&F_7101057B80,
                                (const void*)&F_7101057C20);  // hot
}
