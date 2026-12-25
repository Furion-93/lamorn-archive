// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_71019A8D2C;  // 0x71019A8D2C
extern u64a4 g_71019A8D34;  // 0x71019A8D34
extern u32 g_71019A8CF0;  // 0x71019A8CF0
extern u32 g_71019A8CF4;  // 0x71019A8CF4
extern u32 g_71019A8CF8;  // 0x71019A8CF8
extern u32 g_71019A8CFC;  // 0x71019A8CFC
extern u32 g_71019A8D00;  // 0x71019A8D00
extern u32 g_71019A8D04;  // 0x71019A8D04
extern u32 g_71019A8D08;  // 0x71019A8D08
extern u32 g_71019A8D0C;  // 0x71019A8D0C
extern u32 g_71019A8D10;  // 0x71019A8D10
extern u32 g_71019A8D14;  // 0x71019A8D14
extern u32 g_71019A8D18;  // 0x71019A8D18
extern u32 g_71019A8D1C;  // 0x71019A8D1C
extern u32 g_71019A8D20;  // 0x71019A8D20
extern u32 g_71019A8D24;  // 0x71019A8D24
extern u32 g_71019A8D28;  // 0x71019A8D28
extern bool g_71019A8D3C;  // 0x71019A8D3C
void F_7100721F50(void*) __asm__("Fn_7100721F50");
void F_710078F1A0(void*) __asm__("Fn_710078F1A0");

// 0x7101165920
void Init_01165920() {
    g_71019A8CF0 = 0;
    g_71019A8CF4 = 0x54484B41;
    g_71019A8CF8 = 0x434F4D50;
    g_71019A8CFC = 0x54454D50;
    g_71019A8D00 = 0;
    g_71019A8D04 = 0x41435456;
    g_71019A8D08 = 0x49435456;
    g_71019A8D0C = 0;
    g_71019A8D10 = 0x41435456;
    g_71019A8D14 = 0x49435456;
    g_71019A8D18 = 0x5844454C;
    g_71019A8D1C = 0x4C414354;
    g_71019A8D20 = 0x54414354;
    g_71019A8D24 = 0x41434D50;
    g_71019A8D28 = 0x49434D50;
    g_71019A8D2C = 0xFFFFFFFFFFFFFFFF;
    g_71019A8D34 = 0xFFFFFFFFFFFFFFFF;
    g_71019A8D3C = RegisterType(0x7270BC9A, (const void*)&F_7100721F50,
                                (const void*)&F_710078F1A0);  // hot
}
