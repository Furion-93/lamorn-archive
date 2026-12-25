// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_71019AB154;  // 0x71019AB154
extern u64a4 g_71019AB15C;  // 0x71019AB15C
extern u32 g_71019AB118;  // 0x71019AB118
extern u32 g_71019AB11C;  // 0x71019AB11C
extern u32 g_71019AB120;  // 0x71019AB120
extern u32 g_71019AB124;  // 0x71019AB124
extern u32 g_71019AB128;  // 0x71019AB128
extern u32 g_71019AB12C;  // 0x71019AB12C
extern u32 g_71019AB130;  // 0x71019AB130
extern u32 g_71019AB134;  // 0x71019AB134
extern u32 g_71019AB138;  // 0x71019AB138
extern u32 g_71019AB13C;  // 0x71019AB13C
extern u32 g_71019AB140;  // 0x71019AB140
extern u32 g_71019AB144;  // 0x71019AB144
extern u32 g_71019AB148;  // 0x71019AB148
extern u32 g_71019AB14C;  // 0x71019AB14C
extern u32 g_71019AB150;  // 0x71019AB150
extern bool g_71019AB164;  // 0x71019AB164
void F_7100ACC980(void*) __asm__("Fn_7100ACC980");
void F_7100AE8780(void*) __asm__("Fn_7100AE8780");

// 0x71011721C0
void Init_011721C0() {
    g_71019AB118 = 0;
    g_71019AB11C = 0x54484B41;
    g_71019AB120 = 0x434F4D50;
    g_71019AB124 = 0x54454D50;
    g_71019AB128 = 0;
    g_71019AB12C = 0x41435456;
    g_71019AB130 = 0x49435456;
    g_71019AB134 = 0;
    g_71019AB138 = 0x41435456;
    g_71019AB13C = 0x49435456;
    g_71019AB140 = 0x5844454C;
    g_71019AB144 = 0x4C414354;
    g_71019AB148 = 0x54414354;
    g_71019AB14C = 0x41434D50;
    g_71019AB150 = 0x49434D50;
    g_71019AB154 = 0xFFFFFFFFFFFFFFFF;
    g_71019AB15C = 0xFFFFFFFFFFFFFFFF;
    g_71019AB164 = RegisterType(0x7C748C96, (const void*)&F_7100ACC980,
                                (const void*)&F_7100AE8780);  // hot
}
