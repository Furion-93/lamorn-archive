// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101987930;  // 0x7101987930
extern u32 g_7101987934;  // 0x7101987934
extern u32 g_7101987938;  // 0x7101987938
extern u32 g_710198793C;  // 0x710198793C
extern u32 g_7101987940;  // 0x7101987940
extern u32 g_7101987944;  // 0x7101987944
extern u32 g_7101987948;  // 0x7101987948
extern u32 g_710198794C;  // 0x710198794C
extern u32 g_7101987950;  // 0x7101987950
extern u32 g_7101987954;  // 0x7101987954
extern u32 g_7101987958;  // 0x7101987958
extern u32 g_710198795C;  // 0x710198795C
extern u32 g_7101987960;  // 0x7101987960
extern u32 g_7101987964;  // 0x7101987964
extern u32 g_7101987968;  // 0x7101987968
extern bool g_710198796C;  // 0x710198796C
void F_7100C68970(void*) __asm__("Fn_7100C68970");
void F_71003ED5A0(void*) __asm__("fn_71003ED5A0");

// 0x71010C65B0
void Init_010C65B0() {
    g_7101987930 = 0;
    g_7101987934 = 0x54484B41;
    g_7101987938 = 0x434F4D50;
    g_710198793C = 0x54454D50;
    g_7101987940 = 0;
    g_7101987944 = 0x41435456;
    g_7101987948 = 0x49435456;
    g_710198794C = 0;
    g_7101987950 = 0x41435456;
    g_7101987954 = 0x49435456;
    g_7101987958 = 0x5844454C;
    g_710198795C = 0x4C414354;
    g_7101987960 = 0x54414354;
    g_7101987964 = 0x41434D50;
    g_7101987968 = 0x49434D50;
    g_710198796C = RegisterType(0x2D0A9DD3, (const void*)&F_7100C68970,
                                (const void*)&F_71003ED5A0);  // hot
}
