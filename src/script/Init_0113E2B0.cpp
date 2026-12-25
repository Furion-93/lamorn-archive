// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_710199953C;  // 0x710199953C
extern u32 g_7101999540;  // 0x7101999540
extern u32 g_7101999544;  // 0x7101999544
extern u32 g_7101999548;  // 0x7101999548
extern u32 g_710199954C;  // 0x710199954C
extern u32 g_7101999550;  // 0x7101999550
extern u32 g_7101999554;  // 0x7101999554
extern u32 g_7101999558;  // 0x7101999558
extern u32 g_710199955C;  // 0x710199955C
extern u32 g_7101999560;  // 0x7101999560
extern u32 g_7101999564;  // 0x7101999564
extern u32 g_7101999568;  // 0x7101999568
extern u32 g_710199956C;  // 0x710199956C
extern u32 g_7101999570;  // 0x7101999570
extern u32 g_7101999574;  // 0x7101999574
extern bool g_7101999578;  // 0x7101999578
void F_7100AF3EC0(void*) __asm__("Fn_7100AF3EC0");
void F_7100AD65D0(void*) __asm__("Fn_7100AD65D0");

// 0x710113E2B0
void Init_0113E2B0() {
    g_710199953C = 0;
    g_7101999540 = 0x54484B41;
    g_7101999544 = 0x434F4D50;
    g_7101999548 = 0x54454D50;
    g_710199954C = 0;
    g_7101999550 = 0x41435456;
    g_7101999554 = 0x49435456;
    g_7101999558 = 0;
    g_710199955C = 0x41435456;
    g_7101999560 = 0x49435456;
    g_7101999564 = 0x5844454C;
    g_7101999568 = 0x4C414354;
    g_710199956C = 0x54414354;
    g_7101999570 = 0x41434D50;
    g_7101999574 = 0x49434D50;
    g_7101999578 = RegisterType(0x80DA4F71, (const void*)&F_7100AF3EC0,
                                (const void*)&F_7100AD65D0);  // hot
}
