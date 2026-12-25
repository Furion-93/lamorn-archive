// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_710197492C;  // 0x710197492C
extern u32 g_7101974930;  // 0x7101974930
extern u32 g_7101974934;  // 0x7101974934
extern u32 g_7101974938;  // 0x7101974938
extern u32 g_710197493C;  // 0x710197493C
extern u32 g_7101974940;  // 0x7101974940
extern u32 g_7101974944;  // 0x7101974944
extern u32 g_7101974948;  // 0x7101974948
extern u32 g_710197494C;  // 0x710197494C
extern u32 g_7101974950;  // 0x7101974950
extern u32 g_7101974954;  // 0x7101974954
extern u32 g_7101974958;  // 0x7101974958
extern u32 g_710197495C;  // 0x710197495C
extern u32 g_7101974960;  // 0x7101974960
extern u32 g_7101974964;  // 0x7101974964
extern bool g_7101974968;  // 0x7101974968
void F_710103B900(void*) __asm__("Fn_710103B900");
void F_710103B9A0(void*) __asm__("Fn_710103B9A0");

// 0x710103BF80
void Init_0103BF80() {
    g_710197492C = 0;
    g_7101974930 = 0x54484B41;
    g_7101974934 = 0x434F4D50;
    g_7101974938 = 0x54454D50;
    g_710197493C = 0;
    g_7101974940 = 0x41435456;
    g_7101974944 = 0x49435456;
    g_7101974948 = 0;
    g_710197494C = 0x41435456;
    g_7101974950 = 0x49435456;
    g_7101974954 = 0x5844454C;
    g_7101974958 = 0x4C414354;
    g_710197495C = 0x54414354;
    g_7101974960 = 0x41434D50;
    g_7101974964 = 0x49434D50;
    g_7101974968 = RegisterType(0x88717FCD, (const void*)&F_710103B900,
                                (const void*)&F_710103B9A0);  // hot
}
