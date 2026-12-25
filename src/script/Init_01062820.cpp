// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101976230;  // 0x7101976230
extern u32 g_7101976234;  // 0x7101976234
extern u32 g_7101976238;  // 0x7101976238
extern u32 g_710197623C;  // 0x710197623C
extern u32 g_7101976240;  // 0x7101976240
extern u32 g_7101976244;  // 0x7101976244
extern u32 g_7101976248;  // 0x7101976248
extern u32 g_710197624C;  // 0x710197624C
extern u32 g_7101976250;  // 0x7101976250
extern u32 g_7101976254;  // 0x7101976254
extern u32 g_7101976258;  // 0x7101976258
extern u32 g_710197625C;  // 0x710197625C
extern u32 g_7101976260;  // 0x7101976260
extern u32 g_7101976264;  // 0x7101976264
extern u32 g_7101976268;  // 0x7101976268
extern bool g_710197626C;  // 0x710197626C
void F_7100C54D50(void*) __asm__("Fn_7100C54D50");
void F_7100C54E50(void*) __asm__("fn_7100C54E50");

// 0x7101062820
void Init_01062820() {
    g_7101976230 = 0;
    g_7101976234 = 0x54484B41;
    g_7101976238 = 0x434F4D50;
    g_710197623C = 0x54454D50;
    g_7101976240 = 0;
    g_7101976244 = 0x41435456;
    g_7101976248 = 0x49435456;
    g_710197624C = 0;
    g_7101976250 = 0x41435456;
    g_7101976254 = 0x49435456;
    g_7101976258 = 0x5844454C;
    g_710197625C = 0x4C414354;
    g_7101976260 = 0x54414354;
    g_7101976264 = 0x41434D50;
    g_7101976268 = 0x49434D50;
    g_710197626C = RegisterType(0x4C4B996C, (const void*)&F_7100C54D50,
                                (const void*)&F_7100C54E50);  // hot
}
