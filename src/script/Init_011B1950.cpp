// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_71019B94D0;  // 0x71019B94D0
extern u32 g_71019B7870;  // 0x71019B7870
extern u32 g_71019B7874;  // 0x71019B7874
extern u32 g_71019B7878;  // 0x71019B7878
extern u32 g_71019B787C;  // 0x71019B787C
extern u32 g_71019B7880;  // 0x71019B7880
extern u32 g_71019B7884;  // 0x71019B7884
extern u32 g_71019B7888;  // 0x71019B7888
extern u32 g_71019B788C;  // 0x71019B788C
extern u32 g_71019B7890;  // 0x71019B7890
extern u32 g_71019B7894;  // 0x71019B7894
extern u32 g_71019B7898;  // 0x71019B7898
extern u32 g_71019B789C;  // 0x71019B789C
extern u32 g_71019B78A0;  // 0x71019B78A0
extern u32 g_71019B78A4;  // 0x71019B78A4
extern u32 g_71019B78A8;  // 0x71019B78A8
extern u32 g_71019B78AC;  // 0x71019B78AC
extern bool g_71019B94D8;  // 0x71019B94D8
void F_7100B1BB90(void*) __asm__("Fn_7100B1BB90");
void F_7100AE9FC0(void*) __asm__("Fn_7100AE9FC0");

// 0x71011B1950
void Init_011B1950() {
    g_71019B7870 = 0;
    g_71019B7874 = 0x54484B41;
    g_71019B7878 = 0x434F4D50;
    g_71019B787C = 0x54454D50;
    g_71019B7880 = 0;
    g_71019B7884 = 0x41435456;
    g_71019B7888 = 0x49435456;
    g_71019B788C = 0;
    g_71019B7890 = 0x41435456;
    g_71019B7894 = 0x49435456;
    g_71019B7898 = 0x5844454C;
    g_71019B789C = 0x4C414354;
    g_71019B78A0 = 0x54414354;
    g_71019B78A4 = 0x41434D50;
    g_71019B78A8 = 0x49434D50;
    g_71019B78AC = 0;
    g_71019B94D0 = 0xFFFFFFFFFFFFFFFF;
    g_71019B94D8 = RegisterType(0xBECD7D7E, (const void*)&F_7100B1BB90,
                                (const void*)&F_7100AE9FC0);  // hot
}
