// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_7101975028;  // 0x7101975028
extern u64a4 g_7101975030;  // 0x7101975030
extern u32 g_7101975038;  // 0x7101975038
extern u32 g_710197503C;  // 0x710197503C
extern u32 g_7101975040;  // 0x7101975040
extern u32 g_7101975044;  // 0x7101975044
extern u32 g_7101975048;  // 0x7101975048
extern u32 g_710197504C;  // 0x710197504C
extern u32 g_7101975050;  // 0x7101975050
extern u32 g_7101975054;  // 0x7101975054
extern u32 g_7101975058;  // 0x7101975058
extern u32 g_7101975060;  // 0x7101975060
extern u32 g_7101975064;  // 0x7101975064
extern u32 g_710197505C;  // 0x710197505C
extern u32 g_7101975068;  // 0x7101975068
extern u32 g_710197506C;  // 0x710197506C
extern u32 g_7101975070;  // 0x7101975070
extern bool g_7101975074;  // 0x7101975074
void F_7100AD1CA0(void*) __asm__("Fn_7100AD1CA0");
void F_7100A93FD0(void*) __asm__("Fn_7100A93FD0");

// 0x71010472F0
void Init_010472F0() {
    g_7101975038 = 0;
    g_7101975028 = 0xFFFFFFFFFFFFFFFF;
    g_7101975030 = 0xFFFFFFFFFFFFFFFF;
    g_710197503C = 0x54484B41;
    g_7101975040 = 0x434F4D50;
    g_7101975044 = 0x54454D50;
    g_7101975048 = 0;
    g_710197504C = 0x41435456;
    g_7101975050 = 0x49435456;
    g_7101975054 = 0;
    g_7101975058 = 0x41435456;
    g_7101975060 = 0x5844454C;
    g_7101975064 = 0x4C414354;
    g_710197505C = 0x49435456;
    g_7101975068 = 0x54414354;
    g_710197506C = 0x41434D50;
    g_7101975070 = 0x49434D50;
    g_7101975074 = RegisterType(0x4004D133, (const void*)&F_7100AD1CA0,
                                (const void*)&F_7100A93FD0);  // hot
}
