// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_71019A3028;  // 0x71019A3028
extern u64a4 g_71019A306C;  // 0x71019A306C
extern u32 g_71019A3030;  // 0x71019A3030
extern u32 g_71019A3034;  // 0x71019A3034
extern u32 g_71019A3038;  // 0x71019A3038
extern u32 g_71019A303C;  // 0x71019A303C
extern u32 g_71019A3040;  // 0x71019A3040
extern u32 g_71019A3044;  // 0x71019A3044
extern u32 g_71019A3048;  // 0x71019A3048
extern u32 g_71019A304C;  // 0x71019A304C
extern u32 g_71019A3050;  // 0x71019A3050
extern u32 g_71019A3058;  // 0x71019A3058
extern u32 g_71019A305C;  // 0x71019A305C
extern u32 g_71019A3054;  // 0x71019A3054
extern u32 g_71019A3060;  // 0x71019A3060
extern u32 g_71019A3064;  // 0x71019A3064
extern u32 g_71019A3068;  // 0x71019A3068
extern bool g_71019A3074;  // 0x71019A3074
void F_7100C86C10(void*) __asm__("fn_7100C86C10");
void F_71007E6A40(void*) __asm__("fn_71007E6A40");

// 0x7101159900
void Init_01159900() {
    g_71019A3028 = 0xFFFFFFFFFFFFFFFF;
    g_71019A3030 = 0;
    g_71019A3034 = 0x54484B41;
    g_71019A3038 = 0x434F4D50;
    g_71019A303C = 0x54454D50;
    g_71019A3040 = 0;
    g_71019A3044 = 0x41435456;
    g_71019A3048 = 0x49435456;
    g_71019A304C = 0;
    g_71019A3050 = 0x41435456;
    g_71019A3054 = 0x49435456;
    g_71019A3058 = 0x5844454C;
    g_71019A305C = 0x4C414354;
    g_71019A3060 = 0x54414354;
    g_71019A3064 = 0x41434D50;
    g_71019A3068 = 0x49434D50;
    g_71019A306C = 0xFFFFFFFFFFFFFFFF;
    g_71019A3074 = RegisterType(0x7C631E3, (const void*)&F_7100C86C10,
                                (const void*)&F_71007E6A40);  // hot
}
