// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_71019AC070;  // 0x71019AC070
extern u32 g_71019AC034;  // 0x71019AC034
extern u32 g_71019AC038;  // 0x71019AC038
extern u32 g_71019AC03C;  // 0x71019AC03C
extern u32 g_71019AC040;  // 0x71019AC040
extern u32 g_71019AC044;  // 0x71019AC044
extern u32 g_71019AC048;  // 0x71019AC048
extern u32 g_71019AC04C;  // 0x71019AC04C
extern u32 g_71019AC050;  // 0x71019AC050
extern u32 g_71019AC054;  // 0x71019AC054
extern u32 g_71019AC058;  // 0x71019AC058
extern u32 g_71019AC05C;  // 0x71019AC05C
extern u32 g_71019AC060;  // 0x71019AC060
extern u32 g_71019AC064;  // 0x71019AC064
extern u32 g_71019AC068;  // 0x71019AC068
extern u32 g_71019AC06C;  // 0x71019AC06C
extern bool g_71019AC078;  // 0x71019AC078
void F_71011A1B10(void*) __asm__("Fn_71011A1B10");
void F_71011A1BB0(void*) __asm__("Fn_71011A1BB0");

// 0x71011A2640
void Init_011A2640() {
    g_71019AC034 = 0;
    g_71019AC038 = 0x54484B41;
    g_71019AC03C = 0x434F4D50;
    g_71019AC040 = 0x54454D50;
    g_71019AC044 = 0;
    g_71019AC048 = 0x41435456;
    g_71019AC04C = 0x49435456;
    g_71019AC050 = 0;
    g_71019AC054 = 0x41435456;
    g_71019AC058 = 0x49435456;
    g_71019AC05C = 0x5844454C;
    g_71019AC060 = 0x4C414354;
    g_71019AC064 = 0x54414354;
    g_71019AC068 = 0x41434D50;
    g_71019AC06C = 0x49434D50;
    g_71019AC070 = 0xFFFFFFFFFFFFFFFF;
    g_71019AC078 = RegisterType(0xDF035833, (const void*)&F_71011A1B10,
                                (const void*)&F_71011A1BB0);  // hot
}
