// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_71019BB6F0;  // 0x71019BB6F0
extern u32 g_71019BB6B4;  // 0x71019BB6B4
extern u32 g_71019BB6B8;  // 0x71019BB6B8
extern u32 g_71019BB6BC;  // 0x71019BB6BC
extern u32 g_71019BB6C0;  // 0x71019BB6C0
extern u32 g_71019BB6C4;  // 0x71019BB6C4
extern u32 g_71019BB6C8;  // 0x71019BB6C8
extern u32 g_71019BB6CC;  // 0x71019BB6CC
extern u32 g_71019BB6D0;  // 0x71019BB6D0
extern u32 g_71019BB6D4;  // 0x71019BB6D4
extern u32 g_71019BB6D8;  // 0x71019BB6D8
extern u32 g_71019BB6DC;  // 0x71019BB6DC
extern u32 g_71019BB6E0;  // 0x71019BB6E0
extern u32 g_71019BB6E4;  // 0x71019BB6E4
extern u32 g_71019BB6E8;  // 0x71019BB6E8
extern u32 g_71019BB6EC;  // 0x71019BB6EC
extern bool g_71019BB6F8;  // 0x71019BB6F8
void F_710085B970(void*) __asm__("Fn_710085B970");
void F_71008CFA50(void*) __asm__("Fn_71008CFA50");

// 0x71011B8B20
void Init_011B8B20() {
    g_71019BB6B4 = 0;
    g_71019BB6B8 = 0x54484B41;
    g_71019BB6BC = 0x434F4D50;
    g_71019BB6C0 = 0x54454D50;
    g_71019BB6C4 = 0;
    g_71019BB6C8 = 0x41435456;
    g_71019BB6CC = 0x49435456;
    g_71019BB6D0 = 0;
    g_71019BB6D4 = 0x41435456;
    g_71019BB6D8 = 0x49435456;
    g_71019BB6DC = 0x5844454C;
    g_71019BB6E0 = 0x4C414354;
    g_71019BB6E4 = 0x54414354;
    g_71019BB6E8 = 0x41434D50;
    g_71019BB6EC = 0x49434D50;
    g_71019BB6F0 = 0xFFFFFFFFFFFFFFFF;
    g_71019BB6F8 = RegisterType(0xC37FC674, (const void*)&F_710085B970,
                                (const void*)&F_71008CFA50);  // hot
}
