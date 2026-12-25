// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101A7232C;  // 0x7101A7232C
extern u32 g_7101A72330;  // 0x7101A72330
extern u32 g_7101A72334;  // 0x7101A72334
extern u32 g_7101A72338;  // 0x7101A72338
extern u32 g_7101A7233C;  // 0x7101A7233C
extern u32 g_7101A72340;  // 0x7101A72340
extern u32 g_7101A72344;  // 0x7101A72344
extern u32 g_7101A72348;  // 0x7101A72348
extern u32 g_7101A7234C;  // 0x7101A7234C
extern u32 g_7101A72350;  // 0x7101A72350
extern u32 g_7101A72354;  // 0x7101A72354
extern u32 g_7101A72358;  // 0x7101A72358
extern u32 g_7101A7235C;  // 0x7101A7235C
extern u32 g_7101A72360;  // 0x7101A72360
extern u32 g_7101A72364;  // 0x7101A72364
extern bool g_7101A72368;  // 0x7101A72368
void F_71008B93D0(void*) __asm__("Fn_71008B93D0");
void F_71009216E0(void*) __asm__("Fn_71009216E0");

// 0x71012BEE00
void Init_012BEE00() {
    g_7101A7232C = 0;
    g_7101A72330 = 0x54484B41;
    g_7101A72334 = 0x434F4D50;
    g_7101A72338 = 0x54454D50;
    g_7101A7233C = 0;
    g_7101A72340 = 0x41435456;
    g_7101A72344 = 0x49435456;
    g_7101A72348 = 0;
    g_7101A7234C = 0x41435456;
    g_7101A72350 = 0x49435456;
    g_7101A72354 = 0x5844454C;
    g_7101A72358 = 0x4C414354;
    g_7101A7235C = 0x54414354;
    g_7101A72360 = 0x41434D50;
    g_7101A72364 = 0x49434D50;
    g_7101A72368 = RegisterLocalType(0x24C292A8, (const void*)&F_71008B93D0,
                                     (const void*)&F_71009216E0);  // hot
}
