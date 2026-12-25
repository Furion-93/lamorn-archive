// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019AB3B8;  // 0x71019AB3B8
extern u32 g_71019AB3BC;  // 0x71019AB3BC
extern u32 g_71019AB3C0;  // 0x71019AB3C0
extern u32 g_71019AB3C4;  // 0x71019AB3C4
extern u32 g_71019AB3C8;  // 0x71019AB3C8
extern u32 g_71019AB3CC;  // 0x71019AB3CC
extern u32 g_71019AB3D0;  // 0x71019AB3D0
extern u32 g_71019AB3D4;  // 0x71019AB3D4
extern u32 g_71019AB3D8;  // 0x71019AB3D8
extern u32 g_71019AB3DC;  // 0x71019AB3DC
extern u32 g_71019AB3E0;  // 0x71019AB3E0
extern u32 g_71019AB3E4;  // 0x71019AB3E4
extern u32 g_71019AB3E8;  // 0x71019AB3E8
extern u32 g_71019AB3EC;  // 0x71019AB3EC
extern u32 g_71019AB3F0;  // 0x71019AB3F0
extern bool g_71019AB3F4;  // 0x71019AB3F4
void F_710097AED0(void*) __asm__("Fn_710097AED0");
void F_71009C7890(void*) __asm__("Fn_71009C7890");

// 0x7101175F40
void Init_01175F40() {
    g_71019AB3B8 = 0;
    g_71019AB3BC = 0x54484B41;
    g_71019AB3C0 = 0x434F4D50;
    g_71019AB3C4 = 0x54454D50;
    g_71019AB3C8 = 0;
    g_71019AB3CC = 0x41435456;
    g_71019AB3D0 = 0x49435456;
    g_71019AB3D4 = 0;
    g_71019AB3D8 = 0x41435456;
    g_71019AB3DC = 0x49435456;
    g_71019AB3E0 = 0x5844454C;
    g_71019AB3E4 = 0x4C414354;
    g_71019AB3E8 = 0x54414354;
    g_71019AB3EC = 0x41434D50;
    g_71019AB3F0 = 0x49434D50;
    g_71019AB3F4 = RegisterType(0xE6D7BEE7, (const void*)&F_710097AED0,
                                (const void*)&F_71009C7890);  // hot
}
