// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_710198F200;  // 0x710198F200
extern u32 g_710198F204;  // 0x710198F204
extern u32 g_710198F208;  // 0x710198F208
extern u32 g_710198F20C;  // 0x710198F20C
extern u32 g_710198F210;  // 0x710198F210
extern u32 g_710198F214;  // 0x710198F214
extern u32 g_710198F218;  // 0x710198F218
extern u32 g_710198F21C;  // 0x710198F21C
extern u32 g_710198F220;  // 0x710198F220
extern u32 g_710198F224;  // 0x710198F224
extern u32 g_710198F228;  // 0x710198F228
extern u32 g_710198F22C;  // 0x710198F22C
extern u32 g_710198F230;  // 0x710198F230
extern u32 g_710198F234;  // 0x710198F234
extern u32 g_710198F238;  // 0x710198F238
extern bool g_710198F23C;  // 0x710198F23C
void F_7100C73410(void*) __asm__("fn_7100C73410");
void F_7100C73520(void*) __asm__("_Z24SkipPropsSizeAlignC73520R12CInputStream");

// 0x710110D2A0
void Init_0110D2A0() {
    g_710198F200 = 0;
    g_710198F204 = 0x54484B41;
    g_710198F208 = 0x434F4D50;
    g_710198F20C = 0x54454D50;
    g_710198F210 = 0;
    g_710198F214 = 0x41435456;
    g_710198F218 = 0x49435456;
    g_710198F21C = 0;
    g_710198F220 = 0x41435456;
    g_710198F224 = 0x49435456;
    g_710198F228 = 0x5844454C;
    g_710198F22C = 0x4C414354;
    g_710198F230 = 0x54414354;
    g_710198F234 = 0x41434D50;
    g_710198F238 = 0x49434D50;
    g_710198F23C = RegisterType(0xDFF63833, (const void*)&F_7100C73410,
                                (const void*)&F_7100C73520);  // hot
}
