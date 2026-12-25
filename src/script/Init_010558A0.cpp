// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101975938;  // 0x7101975938
extern u32 g_710197593C;  // 0x710197593C
extern u32 g_7101975940;  // 0x7101975940
extern u32 g_7101975944;  // 0x7101975944
extern u32 g_7101975948;  // 0x7101975948
extern u32 g_710197594C;  // 0x710197594C
extern u32 g_7101975950;  // 0x7101975950
extern u32 g_7101975954;  // 0x7101975954
extern u32 g_7101975958;  // 0x7101975958
extern u32 g_710197595C;  // 0x710197595C
extern u32 g_7101975960;  // 0x7101975960
extern u32 g_7101975964;  // 0x7101975964
extern u32 g_7101975968;  // 0x7101975968
extern u32 g_710197596C;  // 0x710197596C
extern u32 g_7101975970;  // 0x7101975970
extern bool g_7101975974;  // 0x7101975974
void F_7100699840(void*) __asm__("Fn_7100699840");
void F_71005B5C60(void*) __asm__("Fn_71005B5C60");

// 0x71010558A0
void Init_010558A0() {
    g_7101975938 = 0;
    g_710197593C = 0x54484B41;
    g_7101975940 = 0x434F4D50;
    g_7101975944 = 0x54454D50;
    g_7101975948 = 0;
    g_710197594C = 0x41435456;
    g_7101975950 = 0x49435456;
    g_7101975954 = 0;
    g_7101975958 = 0x41435456;
    g_710197595C = 0x49435456;
    g_7101975960 = 0x5844454C;
    g_7101975964 = 0x4C414354;
    g_7101975968 = 0x54414354;
    g_710197596C = 0x41434D50;
    g_7101975970 = 0x49434D50;
    g_7101975974 = RegisterType(0xB3070511, (const void*)&F_7100699840,
                                (const void*)&F_71005B5C60);  // hot
}
