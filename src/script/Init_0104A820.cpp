// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101975238;  // 0x7101975238
extern u32 g_710197523C;  // 0x710197523C
extern u32 g_7101975240;  // 0x7101975240
extern u32 g_7101975244;  // 0x7101975244
extern u32 g_7101975248;  // 0x7101975248
extern u32 g_710197524C;  // 0x710197524C
extern u32 g_7101975250;  // 0x7101975250
extern u32 g_7101975254;  // 0x7101975254
extern u32 g_7101975258;  // 0x7101975258
extern u32 g_710197525C;  // 0x710197525C
extern u32 g_7101975260;  // 0x7101975260
extern u32 g_7101975264;  // 0x7101975264
extern u32 g_7101975268;  // 0x7101975268
extern u32 g_710197526C;  // 0x710197526C
extern u32 g_7101975270;  // 0x7101975270
extern bool g_7101975274;  // 0x7101975274
void F_710104A260(void*) __asm__("Fn_710104A260");
void F_710104A300(void*) __asm__("Fn_710104A300");

// 0x710104A820
void Init_0104A820() {
    g_7101975238 = 0;
    g_710197523C = 0x54484B41;
    g_7101975240 = 0x434F4D50;
    g_7101975244 = 0x54454D50;
    g_7101975248 = 0;
    g_710197524C = 0x41435456;
    g_7101975250 = 0x49435456;
    g_7101975254 = 0;
    g_7101975258 = 0x41435456;
    g_710197525C = 0x49435456;
    g_7101975260 = 0x5844454C;
    g_7101975264 = 0x4C414354;
    g_7101975268 = 0x54414354;
    g_710197526C = 0x41434D50;
    g_7101975270 = 0x49434D50;
    g_7101975274 = RegisterType(0x29E905E5, (const void*)&F_710104A260,
                                (const void*)&F_710104A300);  // hot
}
