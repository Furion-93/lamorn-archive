// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101978B7C;  // 0x7101978B7C
extern u32 g_7101978B80;  // 0x7101978B80
extern u32 g_7101978B84;  // 0x7101978B84
extern u32 g_7101978B88;  // 0x7101978B88
extern u32 g_7101978B8C;  // 0x7101978B8C
extern u32 g_7101978B90;  // 0x7101978B90
extern u32 g_7101978B94;  // 0x7101978B94
extern u32 g_7101978B98;  // 0x7101978B98
extern u32 g_7101978B9C;  // 0x7101978B9C
extern u32 g_7101978BA0;  // 0x7101978BA0
extern u32 g_7101978BA4;  // 0x7101978BA4
extern u32 g_7101978BA8;  // 0x7101978BA8
extern u32 g_7101978BAC;  // 0x7101978BAC
extern u32 g_7101978BB0;  // 0x7101978BB0
extern u32 g_7101978BB4;  // 0x7101978BB4
extern bool g_7101978BB8;  // 0x7101978BB8
void F_7100816EB0(void*) __asm__("Fn_7100816EB0");
void F_7100773A70(void*) __asm__("Fn_7100773A70");

// 0x7101078410
void Init_01078410() {
    g_7101978B7C = 0;
    g_7101978B80 = 0x54484B41;
    g_7101978B84 = 0x434F4D50;
    g_7101978B88 = 0x54454D50;
    g_7101978B8C = 0;
    g_7101978B90 = 0x41435456;
    g_7101978B94 = 0x49435456;
    g_7101978B98 = 0;
    g_7101978B9C = 0x41435456;
    g_7101978BA0 = 0x49435456;
    g_7101978BA4 = 0x5844454C;
    g_7101978BA8 = 0x4C414354;
    g_7101978BAC = 0x54414354;
    g_7101978BB0 = 0x41434D50;
    g_7101978BB4 = 0x49434D50;
    g_7101978BB8 = RegisterType(0x2A11BE1B, (const void*)&F_7100816EB0,
                                (const void*)&F_7100773A70);  // hot
}
