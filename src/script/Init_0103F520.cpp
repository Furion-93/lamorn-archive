// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101974B2C;  // 0x7101974B2C
extern u32 g_7101974B30;  // 0x7101974B30
extern u32 g_7101974B34;  // 0x7101974B34
extern u32 g_7101974B38;  // 0x7101974B38
extern u32 g_7101974B3C;  // 0x7101974B3C
extern u32 g_7101974B40;  // 0x7101974B40
extern u32 g_7101974B44;  // 0x7101974B44
extern u32 g_7101974B48;  // 0x7101974B48
extern u32 g_7101974B4C;  // 0x7101974B4C
extern u32 g_7101974B50;  // 0x7101974B50
extern u32 g_7101974B54;  // 0x7101974B54
extern u32 g_7101974B58;  // 0x7101974B58
extern u32 g_7101974B5C;  // 0x7101974B5C
extern u32 g_7101974B60;  // 0x7101974B60
extern u32 g_7101974B64;  // 0x7101974B64
extern bool g_7101974B68;  // 0x7101974B68
void F_710103EF10(void*) __asm__("Fn_710103EF10");
void F_710103EFB0(void*) __asm__("Fn_710103EFB0");

// 0x710103F520
void Init_0103F520() {
    g_7101974B2C = 0;
    g_7101974B30 = 0x54484B41;
    g_7101974B34 = 0x434F4D50;
    g_7101974B38 = 0x54454D50;
    g_7101974B3C = 0;
    g_7101974B40 = 0x41435456;
    g_7101974B44 = 0x49435456;
    g_7101974B48 = 0;
    g_7101974B4C = 0x41435456;
    g_7101974B50 = 0x49435456;
    g_7101974B54 = 0x5844454C;
    g_7101974B58 = 0x4C414354;
    g_7101974B5C = 0x54414354;
    g_7101974B60 = 0x41434D50;
    g_7101974B64 = 0x49434D50;
    g_7101974B68 = RegisterType(0x63EBEA0F, (const void*)&F_710103EF10,
                                (const void*)&F_710103EFB0);  // hot
}
