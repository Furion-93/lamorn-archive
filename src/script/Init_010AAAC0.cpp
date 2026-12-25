// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101986E28;  // 0x7101986E28
extern u32 g_7101986E2C;  // 0x7101986E2C
extern u32 g_7101986E30;  // 0x7101986E30
extern u32 g_7101986E34;  // 0x7101986E34
extern u32 g_7101986E38;  // 0x7101986E38
extern u32 g_7101986E3C;  // 0x7101986E3C
extern u32 g_7101986E40;  // 0x7101986E40
extern u32 g_7101986E44;  // 0x7101986E44
extern u32 g_7101986E48;  // 0x7101986E48
extern u32 g_7101986E4C;  // 0x7101986E4C
extern u32 g_7101986E50;  // 0x7101986E50
extern u32 g_7101986E54;  // 0x7101986E54
extern u32 g_7101986E58;  // 0x7101986E58
extern u32 g_7101986E5C;  // 0x7101986E5C
extern u32 g_7101986E60;  // 0x7101986E60
extern bool g_7101986E64;  // 0x7101986E64
void F_71010AA2C0(void*) __asm__("Fn_71010AA2C0");
void F_71010AA360(void*) __asm__("Fn_71010AA360");

// 0x71010AAAC0
void Init_010AAAC0() {
    g_7101986E28 = 0;
    g_7101986E2C = 0x54484B41;
    g_7101986E30 = 0x434F4D50;
    g_7101986E34 = 0x54454D50;
    g_7101986E38 = 0;
    g_7101986E3C = 0x41435456;
    g_7101986E40 = 0x49435456;
    g_7101986E44 = 0;
    g_7101986E48 = 0x41435456;
    g_7101986E4C = 0x49435456;
    g_7101986E50 = 0x5844454C;
    g_7101986E54 = 0x4C414354;
    g_7101986E58 = 0x54414354;
    g_7101986E5C = 0x41434D50;
    g_7101986E60 = 0x49434D50;
    g_7101986E64 = RegisterType(0xAF1299BD, (const void*)&F_71010AA2C0,
                                (const void*)&F_71010AA360);  // hot
}
