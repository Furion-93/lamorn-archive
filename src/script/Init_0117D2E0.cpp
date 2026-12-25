// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019AB5B8;  // 0x71019AB5B8
extern u32 g_71019AB5BC;  // 0x71019AB5BC
extern u32 g_71019AB5C0;  // 0x71019AB5C0
extern u32 g_71019AB5C4;  // 0x71019AB5C4
extern u32 g_71019AB5C8;  // 0x71019AB5C8
extern u32 g_71019AB5CC;  // 0x71019AB5CC
extern u32 g_71019AB5D0;  // 0x71019AB5D0
extern u32 g_71019AB5D4;  // 0x71019AB5D4
extern u32 g_71019AB5D8;  // 0x71019AB5D8
extern u32 g_71019AB5DC;  // 0x71019AB5DC
extern u32 g_71019AB5E0;  // 0x71019AB5E0
extern u32 g_71019AB5E4;  // 0x71019AB5E4
extern u32 g_71019AB5E8;  // 0x71019AB5E8
extern u32 g_71019AB5EC;  // 0x71019AB5EC
extern u32 g_71019AB5F0;  // 0x71019AB5F0
extern bool g_71019AB5F4;  // 0x71019AB5F4
void F_71006E7CD0(void*) __asm__("Fn_71006E7CD0");
void F_71007E20E0(void*) __asm__("Fn_71007E20E0");

// 0x710117D2E0
void Init_0117D2E0() {
    g_71019AB5B8 = 0;
    g_71019AB5BC = 0x54484B41;
    g_71019AB5C0 = 0x434F4D50;
    g_71019AB5C4 = 0x54454D50;
    g_71019AB5C8 = 0;
    g_71019AB5CC = 0x41435456;
    g_71019AB5D0 = 0x49435456;
    g_71019AB5D4 = 0;
    g_71019AB5D8 = 0x41435456;
    g_71019AB5DC = 0x49435456;
    g_71019AB5E0 = 0x5844454C;
    g_71019AB5E4 = 0x4C414354;
    g_71019AB5E8 = 0x54414354;
    g_71019AB5EC = 0x41434D50;
    g_71019AB5F0 = 0x49434D50;
    g_71019AB5F4 = RegisterType(0xF14FEA41, (const void*)&F_71006E7CD0,
                                (const void*)&F_71007E20E0);  // hot
}
