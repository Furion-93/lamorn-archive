// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101A71E28;  // 0x7101A71E28
extern u32 g_7101A71E2C;  // 0x7101A71E2C
extern u32 g_7101A71E30;  // 0x7101A71E30
extern u32 g_7101A71E34;  // 0x7101A71E34
extern u32 g_7101A71E38;  // 0x7101A71E38
extern u32 g_7101A71E3C;  // 0x7101A71E3C
extern u32 g_7101A71E40;  // 0x7101A71E40
extern u32 g_7101A71E44;  // 0x7101A71E44
extern u32 g_7101A71E48;  // 0x7101A71E48
extern u32 g_7101A71E4C;  // 0x7101A71E4C
extern u32 g_7101A71E50;  // 0x7101A71E50
extern u32 g_7101A71E54;  // 0x7101A71E54
extern u32 g_7101A71E58;  // 0x7101A71E58
extern u32 g_7101A71E5C;  // 0x7101A71E5C
extern u32 g_7101A71E60;  // 0x7101A71E60
extern bool g_7101A71E64;  // 0x7101A71E64
void F_71012B3D50(void*) __asm__("Fn_71012B3D50");
void F_71012B3DF0(void*) __asm__("Fn_71012B3DF0");

// 0x71012B5A90
void Init_012B5A90() {
    g_7101A71E28 = 0;
    g_7101A71E2C = 0x54484B41;
    g_7101A71E30 = 0x434F4D50;
    g_7101A71E34 = 0x54454D50;
    g_7101A71E38 = 0;
    g_7101A71E3C = 0x41435456;
    g_7101A71E40 = 0x49435456;
    g_7101A71E44 = 0;
    g_7101A71E48 = 0x41435456;
    g_7101A71E4C = 0x49435456;
    g_7101A71E50 = 0x5844454C;
    g_7101A71E54 = 0x4C414354;
    g_7101A71E58 = 0x54414354;
    g_7101A71E5C = 0x41434D50;
    g_7101A71E60 = 0x49434D50;
    g_7101A71E64 = RegisterLocalType(0xFCF14BB4, (const void*)&F_71012B3D50,
                                     (const void*)&F_71012B3DF0);  // hot
}
