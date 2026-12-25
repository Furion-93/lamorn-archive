// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_710198F53C;  // 0x710198F53C
extern u64a4 g_710198F544;  // 0x710198F544
extern u32 g_710198F54C;  // 0x710198F54C
extern u32 g_710198F550;  // 0x710198F550
extern u32 g_710198F554;  // 0x710198F554
extern u32 g_710198F558;  // 0x710198F558
extern u32 g_710198F55C;  // 0x710198F55C
extern u32 g_710198F560;  // 0x710198F560
extern u32 g_710198F564;  // 0x710198F564
extern u32 g_710198F568;  // 0x710198F568
extern u32 g_710198F56C;  // 0x710198F56C
extern u32 g_710198F574;  // 0x710198F574
extern u32 g_710198F578;  // 0x710198F578
extern u32 g_710198F570;  // 0x710198F570
extern u32 g_710198F57C;  // 0x710198F57C
extern u32 g_710198F580;  // 0x710198F580
extern u32 g_710198F584;  // 0x710198F584
extern bool g_710198F588;  // 0x710198F588
void F_7100C77280(void*) __asm__("fn_7100C77280");
void F_7101118DA0(void*) __asm__("fn_7101118DA0");

// 0x7101119390
void Init_01119390() {
    g_710198F54C = 0;
    g_710198F53C = 0xFFFFFFFFFFFFFFFF;
    g_710198F544 = 0xFFFFFFFFFFFFFFFF;
    g_710198F550 = 0x54484B41;
    g_710198F554 = 0x434F4D50;
    g_710198F558 = 0x54454D50;
    g_710198F55C = 0;
    g_710198F560 = 0x41435456;
    g_710198F564 = 0x49435456;
    g_710198F568 = 0;
    g_710198F56C = 0x41435456;
    g_710198F574 = 0x5844454C;
    g_710198F578 = 0x4C414354;
    g_710198F570 = 0x49435456;
    g_710198F57C = 0x54414354;
    g_710198F580 = 0x41434D50;
    g_710198F584 = 0x49434D50;
    g_710198F588 = RegisterType(0x1DA7E13F, (const void*)&F_7100C77280,
                                (const void*)&F_7101118DA0);  // hot
}
