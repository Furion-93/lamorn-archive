// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019A9094;  // 0x71019A9094
extern u32 g_71019A9098;  // 0x71019A9098
extern u32 g_71019A909C;  // 0x71019A909C
extern u32 g_71019A90A0;  // 0x71019A90A0
extern u32 g_71019A90A4;  // 0x71019A90A4
extern u32 g_71019A90A8;  // 0x71019A90A8
extern u32 g_71019A90AC;  // 0x71019A90AC
extern u32 g_71019A90B0;  // 0x71019A90B0
extern u32 g_71019A90B4;  // 0x71019A90B4
extern u32 g_71019A90B8;  // 0x71019A90B8
extern u32 g_71019A90BC;  // 0x71019A90BC
extern u32 g_71019A90C0;  // 0x71019A90C0
extern u32 g_71019A90C4;  // 0x71019A90C4
extern u32 g_71019A90C8;  // 0x71019A90C8
extern u32 g_71019A90CC;  // 0x71019A90CC
extern bool g_71019A90D0;  // 0x71019A90D0
void F_710066D350(void*) __asm__("Fn_710066D350");
void F_71005B12D0(void*) __asm__("Fn_71005B12D0");

// 0x710116C280
void Init_0116C280() {
    g_71019A9094 = 0;
    g_71019A9098 = 0x54484B41;
    g_71019A909C = 0x434F4D50;
    g_71019A90A0 = 0x54454D50;
    g_71019A90A4 = 0;
    g_71019A90A8 = 0x41435456;
    g_71019A90AC = 0x49435456;
    g_71019A90B0 = 0;
    g_71019A90B4 = 0x41435456;
    g_71019A90B8 = 0x49435456;
    g_71019A90BC = 0x5844454C;
    g_71019A90C0 = 0x4C414354;
    g_71019A90C4 = 0x54414354;
    g_71019A90C8 = 0x41434D50;
    g_71019A90CC = 0x49434D50;
    g_71019A90D0 = RegisterType(0x8975330F, (const void*)&F_710066D350,
                                (const void*)&F_71005B12D0);  // hot
}
