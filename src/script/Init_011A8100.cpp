// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019AC34C;  // 0x71019AC34C
extern u32 g_71019AC350;  // 0x71019AC350
extern u32 g_71019AC354;  // 0x71019AC354
extern u32 g_71019AC358;  // 0x71019AC358
extern u32 g_71019AC35C;  // 0x71019AC35C
extern u32 g_71019AC360;  // 0x71019AC360
extern u32 g_71019AC364;  // 0x71019AC364
extern u32 g_71019AC368;  // 0x71019AC368
extern u32 g_71019AC36C;  // 0x71019AC36C
extern u32 g_71019AC370;  // 0x71019AC370
extern u32 g_71019AC374;  // 0x71019AC374
extern u32 g_71019AC378;  // 0x71019AC378
extern u32 g_71019AC37C;  // 0x71019AC37C
extern u32 g_71019AC380;  // 0x71019AC380
extern u32 g_71019AC384;  // 0x71019AC384
extern bool g_71019AC388;  // 0x71019AC388
void F_71011A7970(void*) __asm__("Fn_71011A7970");
void F_71011A7A10(void*) __asm__("Fn_71011A7A10");

// 0x71011A8100
void Init_011A8100() {
    g_71019AC34C = 0;
    g_71019AC350 = 0x54484B41;
    g_71019AC354 = 0x434F4D50;
    g_71019AC358 = 0x54454D50;
    g_71019AC35C = 0;
    g_71019AC360 = 0x41435456;
    g_71019AC364 = 0x49435456;
    g_71019AC368 = 0;
    g_71019AC36C = 0x41435456;
    g_71019AC370 = 0x49435456;
    g_71019AC374 = 0x5844454C;
    g_71019AC378 = 0x4C414354;
    g_71019AC37C = 0x54414354;
    g_71019AC380 = 0x41434D50;
    g_71019AC384 = 0x49434D50;
    g_71019AC388 = RegisterType(0x2B2A5F16, (const void*)&F_71011A7970,
                                (const void*)&F_71011A7A10);  // hot
}
