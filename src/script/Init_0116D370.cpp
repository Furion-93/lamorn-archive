// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_71019A9114;  // 0x71019A9114
extern u32 g_71019A911C;  // 0x71019A911C
extern u32 g_71019A9120;  // 0x71019A9120
extern u32 g_71019A9124;  // 0x71019A9124
extern u32 g_71019A9128;  // 0x71019A9128
extern u32 g_71019A912C;  // 0x71019A912C
extern u32 g_71019A9130;  // 0x71019A9130
extern u32 g_71019A9134;  // 0x71019A9134
extern u32 g_71019A9138;  // 0x71019A9138
extern u32 g_71019A913C;  // 0x71019A913C
extern u32 g_71019A9144;  // 0x71019A9144
extern u32 g_71019A9148;  // 0x71019A9148
extern u32 g_71019A9140;  // 0x71019A9140
extern u32 g_71019A914C;  // 0x71019A914C
extern u32 g_71019A9150;  // 0x71019A9150
extern u32 g_71019A9154;  // 0x71019A9154
extern bool g_71019A9158;  // 0x71019A9158
void F_710116CA50(void*) __asm__("Fn_710116CA50");
void F_710116CAF0(void*) __asm__("Fn_710116CAF0");

// 0x710116D370
void Init_0116D370() {
    g_71019A911C = 0;
    g_71019A9120 = 0x54484B41;
    g_71019A9114 = 0xFFFFFFFFFFFFFFFF;
    g_71019A9124 = 0x434F4D50;
    g_71019A9128 = 0x54454D50;
    g_71019A912C = 0;
    g_71019A9130 = 0x41435456;
    g_71019A9134 = 0x49435456;
    g_71019A9138 = 0;
    g_71019A913C = 0x41435456;
    g_71019A9144 = 0x5844454C;
    g_71019A9148 = 0x4C414354;
    g_71019A9140 = 0x49435456;
    g_71019A914C = 0x54414354;
    g_71019A9150 = 0x41434D50;
    g_71019A9154 = 0x49434D50;
    g_71019A9158 = RegisterType(0x34ED831E, (const void*)&F_710116CA50,
                                (const void*)&F_710116CAF0);  // hot
}
