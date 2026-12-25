// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101987AF4;  // 0x7101987AF4
extern u32 g_7101987AF8;  // 0x7101987AF8
extern u32 g_7101987AFC;  // 0x7101987AFC
extern u32 g_7101987B00;  // 0x7101987B00
extern u32 g_7101987B04;  // 0x7101987B04
extern u32 g_7101987B08;  // 0x7101987B08
extern u32 g_7101987B0C;  // 0x7101987B0C
extern u32 g_7101987B10;  // 0x7101987B10
extern u32 g_7101987B14;  // 0x7101987B14
extern u32 g_7101987B18;  // 0x7101987B18
extern u32 g_7101987B1C;  // 0x7101987B1C
extern u32 g_7101987B20;  // 0x7101987B20
extern u32 g_7101987B24;  // 0x7101987B24
extern u32 g_7101987B28;  // 0x7101987B28
extern u32 g_7101987B2C;  // 0x7101987B2C
extern bool g_7101987B30;  // 0x7101987B30
void F_71010C9E00(void*) __asm__("Fn_71010C9E00");
void F_71010C9EA0(void*) __asm__("Fn_71010C9EA0");

// 0x71010CAAD0
void Init_010CAAD0() {
    g_7101987AF4 = 0;
    g_7101987AF8 = 0x54484B41;
    g_7101987AFC = 0x434F4D50;
    g_7101987B00 = 0x54454D50;
    g_7101987B04 = 0;
    g_7101987B08 = 0x41435456;
    g_7101987B0C = 0x49435456;
    g_7101987B10 = 0;
    g_7101987B14 = 0x41435456;
    g_7101987B18 = 0x49435456;
    g_7101987B1C = 0x5844454C;
    g_7101987B20 = 0x4C414354;
    g_7101987B24 = 0x54414354;
    g_7101987B28 = 0x41434D50;
    g_7101987B2C = 0x49434D50;
    g_7101987B30 = RegisterType(0xCDEEB8F3, (const void*)&F_71010C9E00,
                                (const void*)&F_71010C9EA0);  // hot
}
