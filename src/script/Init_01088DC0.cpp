// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101979248;  // 0x7101979248
extern u32 g_710197924C;  // 0x710197924C
extern u32 g_7101979250;  // 0x7101979250
extern u32 g_7101979254;  // 0x7101979254
extern u32 g_7101979258;  // 0x7101979258
extern u32 g_710197925C;  // 0x710197925C
extern u32 g_7101979260;  // 0x7101979260
extern u32 g_7101979264;  // 0x7101979264
extern u32 g_7101979268;  // 0x7101979268
extern u32 g_710197926C;  // 0x710197926C
extern u32 g_7101979270;  // 0x7101979270
extern u32 g_7101979274;  // 0x7101979274
extern u32 g_7101979278;  // 0x7101979278
extern u32 g_710197927C;  // 0x710197927C
extern u32 g_7101979280;  // 0x7101979280
extern bool g_7101979284;  // 0x7101979284
void F_7100C5BEE0(void*) __asm__("fn_7100C5BEE0");
void F_7100C5C040(void*) __asm__("fn_7100C5C040");

// 0x7101088DC0
void Init_01088DC0() {
    g_7101979248 = 0;
    g_710197924C = 0x54484B41;
    g_7101979250 = 0x434F4D50;
    g_7101979254 = 0x54454D50;
    g_7101979258 = 0;
    g_710197925C = 0x41435456;
    g_7101979260 = 0x49435456;
    g_7101979264 = 0;
    g_7101979268 = 0x41435456;
    g_710197926C = 0x49435456;
    g_7101979270 = 0x5844454C;
    g_7101979274 = 0x4C414354;
    g_7101979278 = 0x54414354;
    g_710197927C = 0x41434D50;
    g_7101979280 = 0x49434D50;
    g_7101979284 = RegisterType(0x4BEBC4B7, (const void*)&F_7100C5BEE0,
                                (const void*)&F_7100C5C040);  // hot
}
