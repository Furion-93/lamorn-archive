// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_71019BB558;  // 0x71019BB558
extern u32 g_71019BB51C;  // 0x71019BB51C
extern u32 g_71019BB520;  // 0x71019BB520
extern u32 g_71019BB524;  // 0x71019BB524
extern u32 g_71019BB528;  // 0x71019BB528
extern u32 g_71019BB52C;  // 0x71019BB52C
extern u32 g_71019BB530;  // 0x71019BB530
extern u32 g_71019BB534;  // 0x71019BB534
extern u32 g_71019BB538;  // 0x71019BB538
extern u32 g_71019BB53C;  // 0x71019BB53C
extern u32 g_71019BB540;  // 0x71019BB540
extern u32 g_71019BB544;  // 0x71019BB544
extern u32 g_71019BB548;  // 0x71019BB548
extern u32 g_71019BB54C;  // 0x71019BB54C
extern u32 g_71019BB550;  // 0x71019BB550
extern u32 g_71019BB554;  // 0x71019BB554
extern bool g_71019BB560;  // 0x71019BB560
void F_7100637B90(void*) __asm__("Fn_7100637B90");
void F_71007557D0(void*) __asm__("Fn_71007557D0");

// 0x71011B6CD0
void Init_011B6CD0() {
    g_71019BB51C = 0;
    g_71019BB520 = 0x54484B41;
    g_71019BB524 = 0x434F4D50;
    g_71019BB528 = 0x54454D50;
    g_71019BB52C = 0;
    g_71019BB530 = 0x41435456;
    g_71019BB534 = 0x49435456;
    g_71019BB538 = 0;
    g_71019BB53C = 0x41435456;
    g_71019BB540 = 0x49435456;
    g_71019BB544 = 0x5844454C;
    g_71019BB548 = 0x4C414354;
    g_71019BB54C = 0x54414354;
    g_71019BB550 = 0x41434D50;
    g_71019BB554 = 0x49434D50;
    g_71019BB558 = 0xFFFFFFFFFFFFFFFF;
    g_71019BB560 = RegisterType(0xEBFD6F2, (const void*)&F_7100637B90,
                                (const void*)&F_71007557D0);  // hot
}
