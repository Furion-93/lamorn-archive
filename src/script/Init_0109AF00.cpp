// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101986570 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_7101986570 g_7101986570;  // 0x7101986570
extern u32 g_7101986534;  // 0x7101986534
extern u32 g_7101986538;  // 0x7101986538
extern u32 g_710198653C;  // 0x710198653C
extern u32 g_7101986540;  // 0x7101986540
extern u32 g_7101986544;  // 0x7101986544
extern u32 g_7101986548;  // 0x7101986548
extern u32 g_710198654C;  // 0x710198654C
extern u32 g_7101986550;  // 0x7101986550
extern u32 g_7101986554;  // 0x7101986554
extern u32 g_7101986558;  // 0x7101986558
extern u32 g_710198655C;  // 0x710198655C
extern u32 g_7101986560;  // 0x7101986560
extern u32 g_7101986564;  // 0x7101986564
extern u32 g_7101986568;  // 0x7101986568
extern u32 g_710198656C;  // 0x710198656C
extern bool g_7101986584;  // 0x7101986584
void F_710109A580(void*) __asm__("Fn_710109A580");
void F_710109A620(void*) __asm__("Fn_710109A620");

// 0x710109AF00
void Init_0109AF00() {
    g_7101986534 = 0;
    g_7101986538 = 0x54484B41;
    g_710198653C = 0x434F4D50;
    g_7101986540 = 0x54454D50;
    g_7101986544 = 0;
    g_7101986548 = 0x41435456;
    g_710198654C = 0x49435456;
    g_7101986550 = 0;
    g_7101986554 = 0x41435456;
    g_7101986558 = 0x49435456;
    g_710198655C = 0x5844454C;
    g_7101986560 = 0x4C414354;
    g_7101986564 = 0x54414354;
    g_7101986568 = 0x41434D50;
    g_710198656C = 0x49434D50;
    g_7101986570.f_0 = 0x69D08E75;
    g_7101986570.f_4 = 0;
    g_7101986570.f_C = 0;
    g_7101986584 = RegisterType(0xE6577B10, (const void*)&F_710109A580,
                                (const void*)&F_710109A620);  // hot
}
