// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_71019AC104;  // 0x71019AC104
extern u32 g_71019AC10C;  // 0x71019AC10C
extern u32 g_71019AC110;  // 0x71019AC110
extern u32 g_71019AC114;  // 0x71019AC114
extern u32 g_71019AC118;  // 0x71019AC118
extern u32 g_71019AC11C;  // 0x71019AC11C
extern u32 g_71019AC120;  // 0x71019AC120
extern u32 g_71019AC124;  // 0x71019AC124
extern u32 g_71019AC128;  // 0x71019AC128
extern u32 g_71019AC12C;  // 0x71019AC12C
extern u32 g_71019AC134;  // 0x71019AC134
extern u32 g_71019AC138;  // 0x71019AC138
extern u32 g_71019AC130;  // 0x71019AC130
extern u32 g_71019AC13C;  // 0x71019AC13C
extern u32 g_71019AC140;  // 0x71019AC140
extern u32 g_71019AC144;  // 0x71019AC144
extern bool g_71019AC148;  // 0x71019AC148
void F_71009C5B20(void*) __asm__("Fn_71009C5B20");
void F_7100949080(void*) __asm__("Fn_7100949080");

// 0x71011A3B20
void Init_011A3B20() {
    g_71019AC10C = 0;
    g_71019AC110 = 0x54484B41;
    g_71019AC104 = 0xFFFFFFFFFFFFFFFF;
    g_71019AC114 = 0x434F4D50;
    g_71019AC118 = 0x54454D50;
    g_71019AC11C = 0;
    g_71019AC120 = 0x41435456;
    g_71019AC124 = 0x49435456;
    g_71019AC128 = 0;
    g_71019AC12C = 0x41435456;
    g_71019AC134 = 0x5844454C;
    g_71019AC138 = 0x4C414354;
    g_71019AC130 = 0x49435456;
    g_71019AC13C = 0x54414354;
    g_71019AC140 = 0x41434D50;
    g_71019AC144 = 0x49434D50;
    g_71019AC148 = RegisterType(0x1DEABB12, (const void*)&F_71009C5B20,
                                (const void*)&F_7100949080);  // hot
}
