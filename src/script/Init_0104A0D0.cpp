// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019751F8;  // 0x71019751F8
extern u32 g_71019751FC;  // 0x71019751FC
extern u32 g_7101975200;  // 0x7101975200
extern u32 g_7101975204;  // 0x7101975204
extern u32 g_7101975208;  // 0x7101975208
extern u32 g_710197520C;  // 0x710197520C
extern u32 g_7101975210;  // 0x7101975210
extern u32 g_7101975214;  // 0x7101975214
extern u32 g_7101975218;  // 0x7101975218
extern u32 g_710197521C;  // 0x710197521C
extern u32 g_7101975220;  // 0x7101975220
extern u32 g_7101975224;  // 0x7101975224
extern u32 g_7101975228;  // 0x7101975228
extern u32 g_710197522C;  // 0x710197522C
extern u32 g_7101975230;  // 0x7101975230
extern bool g_7101975234;  // 0x7101975234
void F_7100673C80(void*) __asm__("Fn_7100673C80");
void F_71005A4710(void*) __asm__("Fn_71005A4710");

// 0x710104A0D0
void Init_0104A0D0() {
    g_71019751F8 = 0;
    g_71019751FC = 0x54484B41;
    g_7101975200 = 0x434F4D50;
    g_7101975204 = 0x54454D50;
    g_7101975208 = 0;
    g_710197520C = 0x41435456;
    g_7101975210 = 0x49435456;
    g_7101975214 = 0;
    g_7101975218 = 0x41435456;
    g_710197521C = 0x49435456;
    g_7101975220 = 0x5844454C;
    g_7101975224 = 0x4C414354;
    g_7101975228 = 0x54414354;
    g_710197522C = 0x41434D50;
    g_7101975230 = 0x49434D50;
    g_7101975234 = RegisterType(0xAC5F17A5, (const void*)&F_7100673C80,
                                (const void*)&F_71005A4710);  // hot
}
