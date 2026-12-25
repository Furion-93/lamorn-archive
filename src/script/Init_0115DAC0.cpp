// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_71019A4EC8;  // 0x71019A4EC8
extern u32 g_71019A4ED0;  // 0x71019A4ED0
extern u32 g_71019A4ED4;  // 0x71019A4ED4
extern u32 g_71019A4ED8;  // 0x71019A4ED8
extern u32 g_71019A4EDC;  // 0x71019A4EDC
extern u32 g_71019A4EE0;  // 0x71019A4EE0
extern u32 g_71019A4EE4;  // 0x71019A4EE4
extern u32 g_71019A4EE8;  // 0x71019A4EE8
extern u32 g_71019A4EEC;  // 0x71019A4EEC
extern u32 g_71019A4EF0;  // 0x71019A4EF0
extern u32 g_71019A4EF8;  // 0x71019A4EF8
extern u32 g_71019A4EFC;  // 0x71019A4EFC
extern u32 g_71019A4EF4;  // 0x71019A4EF4
extern u32 g_71019A4F00;  // 0x71019A4F00
extern u32 g_71019A4F04;  // 0x71019A4F04
extern u32 g_71019A4F08;  // 0x71019A4F08
extern bool g_71019A4F0C;  // 0x71019A4F0C
void F_71007ECDC0(void*) __asm__("Fn_71007ECDC0");
void F_71007144D0(void*) __asm__("Fn_71007144D0");

// 0x710115DAC0
void Init_0115DAC0() {
    g_71019A4ED0 = 0;
    g_71019A4ED4 = 0x54484B41;
    g_71019A4EC8 = 0xFFFFFFFFFFFFFFFF;
    g_71019A4ED8 = 0x434F4D50;
    g_71019A4EDC = 0x54454D50;
    g_71019A4EE0 = 0;
    g_71019A4EE4 = 0x41435456;
    g_71019A4EE8 = 0x49435456;
    g_71019A4EEC = 0;
    g_71019A4EF0 = 0x41435456;
    g_71019A4EF8 = 0x5844454C;
    g_71019A4EFC = 0x4C414354;
    g_71019A4EF4 = 0x49435456;
    g_71019A4F00 = 0x54414354;
    g_71019A4F04 = 0x41434D50;
    g_71019A4F08 = 0x49434D50;
    g_71019A4F0C = RegisterType(0x1A921EAC, (const void*)&F_71007ECDC0,
                                (const void*)&F_71007144D0);  // hot
}
