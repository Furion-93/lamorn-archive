// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_7101978894;  // 0x7101978894
extern u32 g_710197889C;  // 0x710197889C
extern u32 g_71019788A0;  // 0x71019788A0
extern u32 g_71019788A4;  // 0x71019788A4
extern u32 g_71019788A8;  // 0x71019788A8
extern u32 g_71019788AC;  // 0x71019788AC
extern u32 g_71019788B0;  // 0x71019788B0
extern u32 g_71019788B4;  // 0x71019788B4
extern u32 g_71019788B8;  // 0x71019788B8
extern u32 g_71019788BC;  // 0x71019788BC
extern u32 g_71019788C4;  // 0x71019788C4
extern u32 g_71019788C8;  // 0x71019788C8
extern u32 g_71019788C0;  // 0x71019788C0
extern u32 g_71019788CC;  // 0x71019788CC
extern u32 g_71019788D0;  // 0x71019788D0
extern u32 g_71019788D4;  // 0x71019788D4
extern bool g_71019788D8;  // 0x71019788D8
void F_71006B1E20(void*) __asm__("Fn_71006B1E20");
void F_71005D50E0(void*) __asm__("Fn_71005D50E0");

// 0x7101073370
void Init_01073370() {
    g_710197889C = 0;
    g_71019788A0 = 0x54484B41;
    g_7101978894 = 0xFFFFFFFFFFFFFFFF;
    g_71019788A4 = 0x434F4D50;
    g_71019788A8 = 0x54454D50;
    g_71019788AC = 0;
    g_71019788B0 = 0x41435456;
    g_71019788B4 = 0x49435456;
    g_71019788B8 = 0;
    g_71019788BC = 0x41435456;
    g_71019788C4 = 0x5844454C;
    g_71019788C8 = 0x4C414354;
    g_71019788C0 = 0x49435456;
    g_71019788CC = 0x54414354;
    g_71019788D0 = 0x41434D50;
    g_71019788D4 = 0x49434D50;
    g_71019788D8 = RegisterType(0x9380ED3B, (const void*)&F_71006B1E20,
                                (const void*)&F_71005D50E0);  // hot
}
