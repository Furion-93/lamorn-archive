// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_71019A6DDC;  // 0x71019A6DDC
extern u64a4 g_71019A6DE4;  // 0x71019A6DE4
extern u32 g_71019A6DA0;  // 0x71019A6DA0
extern u32 g_71019A6DA4;  // 0x71019A6DA4
extern u32 g_71019A6DA8;  // 0x71019A6DA8
extern u32 g_71019A6DAC;  // 0x71019A6DAC
extern u32 g_71019A6DB0;  // 0x71019A6DB0
extern u32 g_71019A6DB4;  // 0x71019A6DB4
extern u32 g_71019A6DB8;  // 0x71019A6DB8
extern u32 g_71019A6DBC;  // 0x71019A6DBC
extern u32 g_71019A6DC0;  // 0x71019A6DC0
extern u32 g_71019A6DC4;  // 0x71019A6DC4
extern u32 g_71019A6DC8;  // 0x71019A6DC8
extern u32 g_71019A6DCC;  // 0x71019A6DCC
extern u32 g_71019A6DD0;  // 0x71019A6DD0
extern u32 g_71019A6DD4;  // 0x71019A6DD4
extern u32 g_71019A6DD8;  // 0x71019A6DD8
extern bool g_71019A6DEC;  // 0x71019A6DEC
void F_710090BD60(void*) __asm__("Fn_710090BD60");
void F_710083A650(void*) __asm__("Fn_710083A650");

// 0x7101162840
void Init_01162840() {
    g_71019A6DA0 = 0;
    g_71019A6DA4 = 0x54484B41;
    g_71019A6DA8 = 0x434F4D50;
    g_71019A6DAC = 0x54454D50;
    g_71019A6DB0 = 0;
    g_71019A6DB4 = 0x41435456;
    g_71019A6DB8 = 0x49435456;
    g_71019A6DBC = 0;
    g_71019A6DC0 = 0x41435456;
    g_71019A6DC4 = 0x49435456;
    g_71019A6DC8 = 0x5844454C;
    g_71019A6DCC = 0x4C414354;
    g_71019A6DD0 = 0x54414354;
    g_71019A6DD4 = 0x41434D50;
    g_71019A6DD8 = 0x49434D50;
    g_71019A6DDC = 0xFFFFFFFFFFFFFFFF;
    g_71019A6DE4 = 0xFFFFFFFFFFFFFFFF;
    g_71019A6DEC = RegisterType(0x2BD4A32C, (const void*)&F_710090BD60,
                                (const void*)&F_710083A650);  // hot
}
