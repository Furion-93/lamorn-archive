// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_710197EF70;  // 0x710197EF70
extern u32 g_710197EF74;  // 0x710197EF74
extern u32 g_710197EF78;  // 0x710197EF78
extern u32 g_710197EF7C;  // 0x710197EF7C
extern u32 g_710197EF80;  // 0x710197EF80
extern u32 g_710197EF84;  // 0x710197EF84
extern u32 g_710197EF88;  // 0x710197EF88
extern u32 g_710197EF8C;  // 0x710197EF8C
extern u32 g_710197EF90;  // 0x710197EF90
extern u32 g_710197EF94;  // 0x710197EF94
extern u32 g_710197EF98;  // 0x710197EF98
extern u32 g_710197EF9C;  // 0x710197EF9C
extern u32 g_710197EFA0;  // 0x710197EFA0
extern u32 g_710197EFA4;  // 0x710197EFA4
extern u32 g_710197EFA8;  // 0x710197EFA8
extern bool g_710197EFAC;  // 0x710197EFAC
void F_7100C60340(void*) __asm__("fn_7100C60340");
void F_7100C60480(void*) __asm__("fn_7100C60480");

// 0x71010936E0
void Init_010936E0() {
    g_710197EF70 = 0;
    g_710197EF74 = 0x54484B41;
    g_710197EF78 = 0x434F4D50;
    g_710197EF7C = 0x54454D50;
    g_710197EF80 = 0;
    g_710197EF84 = 0x41435456;
    g_710197EF88 = 0x49435456;
    g_710197EF8C = 0;
    g_710197EF90 = 0x41435456;
    g_710197EF94 = 0x49435456;
    g_710197EF98 = 0x5844454C;
    g_710197EF9C = 0x4C414354;
    g_710197EFA0 = 0x54414354;
    g_710197EFA4 = 0x41434D50;
    g_710197EFA8 = 0x49434D50;
    g_710197EFAC = RegisterType(0x19E71FDA, (const void*)&F_7100C60340,
                                (const void*)&F_7100C60480);  // hot
}
