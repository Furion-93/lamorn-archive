// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101974AEC;  // 0x7101974AEC
extern u32 g_7101974AF0;  // 0x7101974AF0
extern u32 g_7101974AF4;  // 0x7101974AF4
extern u32 g_7101974AF8;  // 0x7101974AF8
extern u32 g_7101974AFC;  // 0x7101974AFC
extern u32 g_7101974B00;  // 0x7101974B00
extern u32 g_7101974B04;  // 0x7101974B04
extern u32 g_7101974B08;  // 0x7101974B08
extern u32 g_7101974B0C;  // 0x7101974B0C
extern u32 g_7101974B10;  // 0x7101974B10
extern u32 g_7101974B14;  // 0x7101974B14
extern u32 g_7101974B18;  // 0x7101974B18
extern u32 g_7101974B1C;  // 0x7101974B1C
extern u32 g_7101974B20;  // 0x7101974B20
extern u32 g_7101974B24;  // 0x7101974B24
extern bool g_7101974B28;  // 0x7101974B28
void F_710087D360(void*) __asm__("Fn_710087D360");
void F_71007F0BE0(void*) __asm__("Fn_71007F0BE0");

// 0x710103ED80
void Init_0103ED80() {
    g_7101974AEC = 0;
    g_7101974AF0 = 0x54484B41;
    g_7101974AF4 = 0x434F4D50;
    g_7101974AF8 = 0x54454D50;
    g_7101974AFC = 0;
    g_7101974B00 = 0x41435456;
    g_7101974B04 = 0x49435456;
    g_7101974B08 = 0;
    g_7101974B0C = 0x41435456;
    g_7101974B10 = 0x49435456;
    g_7101974B14 = 0x5844454C;
    g_7101974B18 = 0x4C414354;
    g_7101974B1C = 0x54414354;
    g_7101974B20 = 0x41434D50;
    g_7101974B24 = 0x49434D50;
    g_7101974B28 = RegisterType(0x266916CA, (const void*)&F_710087D360,
                                (const void*)&F_71007F0BE0);  // hot
}
