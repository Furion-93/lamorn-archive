// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_710198692C;  // 0x710198692C
extern u64a4 g_7101986934;  // 0x7101986934
extern u32 g_71019868F0;  // 0x71019868F0
extern u32 g_71019868F4;  // 0x71019868F4
extern u32 g_71019868F8;  // 0x71019868F8
extern u32 g_71019868FC;  // 0x71019868FC
extern u32 g_7101986900;  // 0x7101986900
extern u32 g_7101986904;  // 0x7101986904
extern u32 g_7101986908;  // 0x7101986908
extern u32 g_710198690C;  // 0x710198690C
extern u32 g_7101986910;  // 0x7101986910
extern u32 g_7101986914;  // 0x7101986914
extern u32 g_7101986918;  // 0x7101986918
extern u32 g_710198691C;  // 0x710198691C
extern u32 g_7101986920;  // 0x7101986920
extern u32 g_7101986924;  // 0x7101986924
extern u32 g_7101986928;  // 0x7101986928
extern bool g_710198693C;  // 0x710198693C
void F_71009516F0(void*) __asm__("Fn_71009516F0");
void F_71008FBF60(void*) __asm__("Fn_71008FBF60");

// 0x710109F1F0
void Init_0109F1F0() {
    g_71019868F0 = 0;
    g_71019868F4 = 0x54484B41;
    g_71019868F8 = 0x434F4D50;
    g_71019868FC = 0x54454D50;
    g_7101986900 = 0;
    g_7101986904 = 0x41435456;
    g_7101986908 = 0x49435456;
    g_710198690C = 0;
    g_7101986910 = 0x41435456;
    g_7101986914 = 0x49435456;
    g_7101986918 = 0x5844454C;
    g_710198691C = 0x4C414354;
    g_7101986920 = 0x54414354;
    g_7101986924 = 0x41434D50;
    g_7101986928 = 0x49434D50;
    g_710198692C = 0xFFFFFFFFFFFFFFFF;
    g_7101986934 = 0xFFFFFFFFFFFFFFFF;
    g_710198693C = RegisterType(0xB39863A5, (const void*)&F_71009516F0,
                                (const void*)&F_71008FBF60);  // hot
}
