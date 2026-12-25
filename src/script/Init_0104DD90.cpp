// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019753F8;  // 0x71019753F8
extern u32 g_71019753FC;  // 0x71019753FC
extern u32 g_7101975400;  // 0x7101975400
extern u32 g_7101975404;  // 0x7101975404
extern u32 g_7101975408;  // 0x7101975408
extern u32 g_710197540C;  // 0x710197540C
extern u32 g_7101975410;  // 0x7101975410
extern u32 g_7101975414;  // 0x7101975414
extern u32 g_7101975418;  // 0x7101975418
extern u32 g_710197541C;  // 0x710197541C
extern u32 g_7101975420;  // 0x7101975420
extern u32 g_7101975424;  // 0x7101975424
extern u32 g_7101975428;  // 0x7101975428
extern u32 g_710197542C;  // 0x710197542C
extern u32 g_7101975430;  // 0x7101975430
extern bool g_7101975434;  // 0x7101975434
void F_710104D440(void*) __asm__("Fn_710104D440");
void F_710104D4E0(void*) __asm__("Fn_710104D4E0");

// 0x710104DD90
void Init_0104DD90() {
    g_71019753F8 = 0;
    g_71019753FC = 0x54484B41;
    g_7101975400 = 0x434F4D50;
    g_7101975404 = 0x54454D50;
    g_7101975408 = 0;
    g_710197540C = 0x41435456;
    g_7101975410 = 0x49435456;
    g_7101975414 = 0;
    g_7101975418 = 0x41435456;
    g_710197541C = 0x49435456;
    g_7101975420 = 0x5844454C;
    g_7101975424 = 0x4C414354;
    g_7101975428 = 0x54414354;
    g_710197542C = 0x41434D50;
    g_7101975430 = 0x49434D50;
    g_7101975434 = RegisterType(0x36286E80, (const void*)&F_710104D440,
                                (const void*)&F_710104D4E0);  // hot
}
