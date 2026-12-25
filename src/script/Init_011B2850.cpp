// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019B951C;  // 0x71019B951C
extern u32 g_71019B9520;  // 0x71019B9520
extern u32 g_71019B9524;  // 0x71019B9524
extern u32 g_71019B9528;  // 0x71019B9528
extern u32 g_71019B952C;  // 0x71019B952C
extern u32 g_71019B9530;  // 0x71019B9530
extern u32 g_71019B9534;  // 0x71019B9534
extern u32 g_71019B9538;  // 0x71019B9538
extern u32 g_71019B953C;  // 0x71019B953C
extern u32 g_71019B9540;  // 0x71019B9540
extern u32 g_71019B9544;  // 0x71019B9544
extern u32 g_71019B9548;  // 0x71019B9548
extern u32 g_71019B954C;  // 0x71019B954C
extern u32 g_71019B9550;  // 0x71019B9550
extern u32 g_71019B9554;  // 0x71019B9554
extern bool g_71019B9558;  // 0x71019B9558
void F_71007ABAF0(void*) __asm__("Fn_71007ABAF0");
void F_71007FEDC0(void*) __asm__("Fn_71007FEDC0");

// 0x71011B2850
void Init_011B2850() {
    g_71019B951C = 0;
    g_71019B9520 = 0x54484B41;
    g_71019B9524 = 0x434F4D50;
    g_71019B9528 = 0x54454D50;
    g_71019B952C = 0;
    g_71019B9530 = 0x41435456;
    g_71019B9534 = 0x49435456;
    g_71019B9538 = 0;
    g_71019B953C = 0x41435456;
    g_71019B9540 = 0x49435456;
    g_71019B9544 = 0x5844454C;
    g_71019B9548 = 0x4C414354;
    g_71019B954C = 0x54414354;
    g_71019B9550 = 0x41434D50;
    g_71019B9554 = 0x49434D50;
    g_71019B9558 = RegisterType(0xD74525EA, (const void*)&F_71007ABAF0,
                                (const void*)&F_71007FEDC0);  // hot
}
