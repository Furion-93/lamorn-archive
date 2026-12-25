// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_710197891C;  // 0x710197891C
extern u64a4 g_7101978924;  // 0x7101978924
extern u32 g_710197892C;  // 0x710197892C
extern u32 g_7101978930;  // 0x7101978930
extern u32 g_7101978934;  // 0x7101978934
extern u32 g_7101978938;  // 0x7101978938
extern u32 g_710197893C;  // 0x710197893C
extern u32 g_7101978940;  // 0x7101978940
extern u32 g_7101978944;  // 0x7101978944
extern u32 g_7101978948;  // 0x7101978948
extern u32 g_710197894C;  // 0x710197894C
extern u32 g_7101978954;  // 0x7101978954
extern u32 g_7101978958;  // 0x7101978958
extern u32 g_7101978950;  // 0x7101978950
extern u32 g_710197895C;  // 0x710197895C
extern u32 g_7101978960;  // 0x7101978960
extern u32 g_7101978964;  // 0x7101978964
extern bool g_7101978968;  // 0x7101978968
void F_71008E5300(void*) __asm__("Fn_71008E5300");
void F_710081BA90(void*) __asm__("Fn_710081BA90");

// 0x7101074FC0
void Init_01074FC0() {
    g_710197892C = 0;
    g_710197891C = 0xFFFFFFFFFFFFFFFF;
    g_7101978924 = 0xFFFFFFFFFFFFFFFF;
    g_7101978930 = 0x54484B41;
    g_7101978934 = 0x434F4D50;
    g_7101978938 = 0x54454D50;
    g_710197893C = 0;
    g_7101978940 = 0x41435456;
    g_7101978944 = 0x49435456;
    g_7101978948 = 0;
    g_710197894C = 0x41435456;
    g_7101978954 = 0x5844454C;
    g_7101978958 = 0x4C414354;
    g_7101978950 = 0x49435456;
    g_710197895C = 0x54414354;
    g_7101978960 = 0x41434D50;
    g_7101978964 = 0x49434D50;
    g_7101978968 = RegisterType(0x1C856D41, (const void*)&F_71008E5300,
                                (const void*)&F_710081BA90);  // hot
}
