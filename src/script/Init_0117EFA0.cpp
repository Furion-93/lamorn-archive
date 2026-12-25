// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019AB5F8;  // 0x71019AB5F8
extern u32 g_71019AB5FC;  // 0x71019AB5FC
extern u32 g_71019AB600;  // 0x71019AB600
extern u32 g_71019AB604;  // 0x71019AB604
extern u32 g_71019AB608;  // 0x71019AB608
extern u32 g_71019AB60C;  // 0x71019AB60C
extern u32 g_71019AB610;  // 0x71019AB610
extern u32 g_71019AB614;  // 0x71019AB614
extern u32 g_71019AB618;  // 0x71019AB618
extern u32 g_71019AB61C;  // 0x71019AB61C
extern u32 g_71019AB620;  // 0x71019AB620
extern u32 g_71019AB624;  // 0x71019AB624
extern u32 g_71019AB628;  // 0x71019AB628
extern u32 g_71019AB62C;  // 0x71019AB62C
extern u32 g_71019AB630;  // 0x71019AB630
extern bool g_71019AB634;  // 0x71019AB634
void F_7100C8FB60(void*) __asm__("fn_7100C8FB60");
void F_710065C720(void*) __asm__("fn_710065C720");

// 0x710117EFA0
void Init_0117EFA0() {
    g_71019AB5F8 = 0;
    g_71019AB5FC = 0x54484B41;
    g_71019AB600 = 0x434F4D50;
    g_71019AB604 = 0x54454D50;
    g_71019AB608 = 0;
    g_71019AB60C = 0x41435456;
    g_71019AB610 = 0x49435456;
    g_71019AB614 = 0;
    g_71019AB618 = 0x41435456;
    g_71019AB61C = 0x49435456;
    g_71019AB620 = 0x5844454C;
    g_71019AB624 = 0x4C414354;
    g_71019AB628 = 0x54414354;
    g_71019AB62C = 0x41434D50;
    g_71019AB630 = 0x49434D50;
    g_71019AB634 = RegisterType(0x26FF7ABB, (const void*)&F_7100C8FB60,
                                (const void*)&F_710065C720);  // hot
}
