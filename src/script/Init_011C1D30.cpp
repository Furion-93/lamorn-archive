// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_71019BDA28;  // 0x71019BDA28
extern u32 g_71019BD9EC;  // 0x71019BD9EC
extern u32 g_71019BD9F0;  // 0x71019BD9F0
extern u32 g_71019BD9F4;  // 0x71019BD9F4
extern u32 g_71019BD9F8;  // 0x71019BD9F8
extern u32 g_71019BD9FC;  // 0x71019BD9FC
extern u32 g_71019BDA00;  // 0x71019BDA00
extern u32 g_71019BDA04;  // 0x71019BDA04
extern u32 g_71019BDA08;  // 0x71019BDA08
extern u32 g_71019BDA0C;  // 0x71019BDA0C
extern u32 g_71019BDA10;  // 0x71019BDA10
extern u32 g_71019BDA14;  // 0x71019BDA14
extern u32 g_71019BDA18;  // 0x71019BDA18
extern u32 g_71019BDA1C;  // 0x71019BDA1C
extern u32 g_71019BDA20;  // 0x71019BDA20
extern u32 g_71019BDA24;  // 0x71019BDA24
extern bool g_71019BDA30;  // 0x71019BDA30
void F_71011C1450(void*) __asm__("Fn_71011C1450");
void F_71011C14F0(void*) __asm__("Fn_71011C14F0");

// 0x71011C1D30
void Init_011C1D30() {
    g_71019BD9EC = 0;
    g_71019BD9F0 = 0x54484B41;
    g_71019BD9F4 = 0x434F4D50;
    g_71019BD9F8 = 0x54454D50;
    g_71019BD9FC = 0;
    g_71019BDA00 = 0x41435456;
    g_71019BDA04 = 0x49435456;
    g_71019BDA08 = 0;
    g_71019BDA0C = 0x41435456;
    g_71019BDA10 = 0x49435456;
    g_71019BDA14 = 0x5844454C;
    g_71019BDA18 = 0x4C414354;
    g_71019BDA1C = 0x54414354;
    g_71019BDA20 = 0x41434D50;
    g_71019BDA24 = 0x49434D50;
    g_71019BDA28 = 0xFFFFFFFFFFFFFFFF;
    g_71019BDA30 = RegisterType(0xD5337C6, (const void*)&F_71011C1450,
                                (const void*)&F_71011C14F0);  // hot
}
