// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101974330;  // 0x7101974330
extern u32 g_7101974334;  // 0x7101974334
extern u32 g_7101974338;  // 0x7101974338
extern u32 g_710197433C;  // 0x710197433C
extern u32 g_7101974340;  // 0x7101974340
extern u32 g_7101974344;  // 0x7101974344
extern u32 g_7101974348;  // 0x7101974348
extern u32 g_710197434C;  // 0x710197434C
extern u32 g_7101974350;  // 0x7101974350
extern u32 g_7101974354;  // 0x7101974354
extern u32 g_7101974358;  // 0x7101974358
extern u32 g_710197435C;  // 0x710197435C
extern u32 g_7101974360;  // 0x7101974360
extern u32 g_7101974364;  // 0x7101974364
extern u32 g_7101974368;  // 0x7101974368
extern bool g_710197436C;  // 0x710197436C
void F_7101033700(void*) __asm__("Fn_7101033700");
void F_71010337A0(void*) __asm__("Fn_71010337A0");

// 0x7101033CC0
void Init_01033CC0() {
    g_7101974330 = 0;
    g_7101974334 = 0x54484B41;
    g_7101974338 = 0x434F4D50;
    g_710197433C = 0x54454D50;
    g_7101974340 = 0;
    g_7101974344 = 0x41435456;
    g_7101974348 = 0x49435456;
    g_710197434C = 0;
    g_7101974350 = 0x41435456;
    g_7101974354 = 0x49435456;
    g_7101974358 = 0x5844454C;
    g_710197435C = 0x4C414354;
    g_7101974360 = 0x54414354;
    g_7101974364 = 0x41434D50;
    g_7101974368 = 0x49434D50;
    g_710197436C = RegisterType(0x58E36260, (const void*)&F_7101033700,
                                (const void*)&F_71010337A0);  // hot
}
