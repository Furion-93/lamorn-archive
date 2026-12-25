// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101999224;  // 0x7101999224
extern u32 g_7101999228;  // 0x7101999228
extern u32 g_710199922C;  // 0x710199922C
extern u32 g_7101999230;  // 0x7101999230
extern u32 g_7101999234;  // 0x7101999234
extern u32 g_7101999238;  // 0x7101999238
extern u32 g_710199923C;  // 0x710199923C
extern u32 g_7101999240;  // 0x7101999240
extern u32 g_7101999244;  // 0x7101999244
extern u32 g_7101999248;  // 0x7101999248
extern u32 g_710199924C;  // 0x710199924C
extern u32 g_7101999250;  // 0x7101999250
extern u32 g_7101999254;  // 0x7101999254
extern u32 g_7101999258;  // 0x7101999258
extern u32 g_710199925C;  // 0x710199925C
extern bool g_7101999260;  // 0x7101999260
void F_7101136030(void*) __asm__("Fn_7101136030");
void F_71011360D0(void*) __asm__("Fn_71011360D0");

// 0x7101136A00
void Init_01136A00() {
    g_7101999224 = 0;
    g_7101999228 = 0x54484B41;
    g_710199922C = 0x434F4D50;
    g_7101999230 = 0x54454D50;
    g_7101999234 = 0;
    g_7101999238 = 0x41435456;
    g_710199923C = 0x49435456;
    g_7101999240 = 0;
    g_7101999244 = 0x41435456;
    g_7101999248 = 0x49435456;
    g_710199924C = 0x5844454C;
    g_7101999250 = 0x4C414354;
    g_7101999254 = 0x54414354;
    g_7101999258 = 0x41434D50;
    g_710199925C = 0x49434D50;
    g_7101999260 = RegisterType(0xF125900A, (const void*)&F_7101136030,
                                (const void*)&F_71011360D0);  // hot
}
