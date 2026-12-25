// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_7101976954;  // 0x7101976954
extern u32 g_7101976918;  // 0x7101976918
extern u32 g_710197691C;  // 0x710197691C
extern u32 g_7101976920;  // 0x7101976920
extern u32 g_7101976924;  // 0x7101976924
extern u32 g_7101976928;  // 0x7101976928
extern u32 g_710197692C;  // 0x710197692C
extern u32 g_7101976930;  // 0x7101976930
extern u32 g_7101976934;  // 0x7101976934
extern u32 g_7101976938;  // 0x7101976938
extern u32 g_710197693C;  // 0x710197693C
extern u32 g_7101976940;  // 0x7101976940
extern u32 g_7101976944;  // 0x7101976944
extern u32 g_7101976948;  // 0x7101976948
extern u32 g_710197694C;  // 0x710197694C
extern u32 g_7101976950;  // 0x7101976950
extern bool g_710197695C;  // 0x710197695C
void F_71008652F0(void*) __asm__("Fn_71008652F0");
void F_71008568B0(void*) __asm__("Fn_71008568B0");

// 0x710106DC80
void Init_0106DC80() {
    g_7101976918 = 0;
    g_710197691C = 0x54484B41;
    g_7101976920 = 0x434F4D50;
    g_7101976924 = 0x54454D50;
    g_7101976928 = 0;
    g_710197692C = 0x41435456;
    g_7101976930 = 0x49435456;
    g_7101976934 = 0;
    g_7101976938 = 0x41435456;
    g_710197693C = 0x49435456;
    g_7101976940 = 0x5844454C;
    g_7101976944 = 0x4C414354;
    g_7101976948 = 0x54414354;
    g_710197694C = 0x41434D50;
    g_7101976950 = 0x49434D50;
    g_7101976954 = 0xFFFFFFFFFFFFFFFF;
    g_710197695C = RegisterType(0xE420C194, (const void*)&F_71008652F0,
                                (const void*)&F_71008568B0);  // hot
}
