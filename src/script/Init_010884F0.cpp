// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101979208;  // 0x7101979208
extern u32 g_710197920C;  // 0x710197920C
extern u32 g_7101979210;  // 0x7101979210
extern u32 g_7101979214;  // 0x7101979214
extern u32 g_7101979218;  // 0x7101979218
extern u32 g_710197921C;  // 0x710197921C
extern u32 g_7101979220;  // 0x7101979220
extern u32 g_7101979224;  // 0x7101979224
extern u32 g_7101979228;  // 0x7101979228
extern u32 g_710197922C;  // 0x710197922C
extern u32 g_7101979230;  // 0x7101979230
extern u32 g_7101979234;  // 0x7101979234
extern u32 g_7101979238;  // 0x7101979238
extern u32 g_710197923C;  // 0x710197923C
extern u32 g_7101979240;  // 0x7101979240
extern bool g_7101979244;  // 0x7101979244
void F_7100A7F4D0(void*) __asm__("Fn_7100A7F4D0");
void F_7100A26920(void*) __asm__("Fn_7100A26920");

// 0x71010884F0
void Init_010884F0() {
    g_7101979208 = 0;
    g_710197920C = 0x54484B41;
    g_7101979210 = 0x434F4D50;
    g_7101979214 = 0x54454D50;
    g_7101979218 = 0;
    g_710197921C = 0x41435456;
    g_7101979220 = 0x49435456;
    g_7101979224 = 0;
    g_7101979228 = 0x41435456;
    g_710197922C = 0x49435456;
    g_7101979230 = 0x5844454C;
    g_7101979234 = 0x4C414354;
    g_7101979238 = 0x54414354;
    g_710197923C = 0x41434D50;
    g_7101979240 = 0x49434D50;
    g_7101979244 = RegisterType(0x84C4D79C, (const void*)&F_7100A7F4D0,
                                (const void*)&F_7100A26920);  // hot
}
