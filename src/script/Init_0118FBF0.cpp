// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019AB9B8;  // 0x71019AB9B8
extern u32 g_71019AB9BC;  // 0x71019AB9BC
extern u32 g_71019AB9C0;  // 0x71019AB9C0
extern u32 g_71019AB9C4;  // 0x71019AB9C4
extern u32 g_71019AB9C8;  // 0x71019AB9C8
extern u32 g_71019AB9CC;  // 0x71019AB9CC
extern u32 g_71019AB9D0;  // 0x71019AB9D0
extern u32 g_71019AB9D4;  // 0x71019AB9D4
extern u32 g_71019AB9D8;  // 0x71019AB9D8
extern u32 g_71019AB9DC;  // 0x71019AB9DC
extern u32 g_71019AB9E0;  // 0x71019AB9E0
extern u32 g_71019AB9E4;  // 0x71019AB9E4
extern u32 g_71019AB9E8;  // 0x71019AB9E8
extern u32 g_71019AB9EC;  // 0x71019AB9EC
extern u32 g_71019AB9F0;  // 0x71019AB9F0
extern bool g_71019AB9F4;  // 0x71019AB9F4
void F_71008F6910(void*) __asm__("Fn_71008F6910");
void F_7100945D70(void*) __asm__("Fn_7100945D70");

// 0x710118FBF0
void Init_0118FBF0() {
    g_71019AB9B8 = 0;
    g_71019AB9BC = 0x54484B41;
    g_71019AB9C0 = 0x434F4D50;
    g_71019AB9C4 = 0x54454D50;
    g_71019AB9C8 = 0;
    g_71019AB9CC = 0x41435456;
    g_71019AB9D0 = 0x49435456;
    g_71019AB9D4 = 0;
    g_71019AB9D8 = 0x41435456;
    g_71019AB9DC = 0x49435456;
    g_71019AB9E0 = 0x5844454C;
    g_71019AB9E4 = 0x4C414354;
    g_71019AB9E8 = 0x54414354;
    g_71019AB9EC = 0x41434D50;
    g_71019AB9F0 = 0x49434D50;
    g_71019AB9F4 = RegisterType(0xE88411C5, (const void*)&F_71008F6910,
                                (const void*)&F_7100945D70);  // hot
}
