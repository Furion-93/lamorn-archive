// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_710199F554;  // 0x710199F554
extern u32 g_710199F558;  // 0x710199F558
extern u32 g_710199F55C;  // 0x710199F55C
extern u32 g_710199F560;  // 0x710199F560
extern u32 g_710199F564;  // 0x710199F564
extern u32 g_710199F568;  // 0x710199F568
extern u32 g_710199F56C;  // 0x710199F56C
extern u32 g_710199F570;  // 0x710199F570
extern u32 g_710199F574;  // 0x710199F574
extern u32 g_710199F578;  // 0x710199F578
extern u32 g_710199F57C;  // 0x710199F57C
extern u32 g_710199F580;  // 0x710199F580
extern u32 g_710199F584;  // 0x710199F584
extern u32 g_710199F588;  // 0x710199F588
extern u32 g_710199F58C;  // 0x710199F58C
extern bool g_710199F590;  // 0x710199F590
void F_7100C859B0(void*) __asm__("fn_7100C859B0");
void F_7100C85AF0(void*) __asm__("fn_7100C85AF0");

// 0x71011567E0
void Init_011567E0() {
    g_710199F554 = 0;
    g_710199F558 = 0x54484B41;
    g_710199F55C = 0x434F4D50;
    g_710199F560 = 0x54454D50;
    g_710199F564 = 0;
    g_710199F568 = 0x41435456;
    g_710199F56C = 0x49435456;
    g_710199F570 = 0;
    g_710199F574 = 0x41435456;
    g_710199F578 = 0x49435456;
    g_710199F57C = 0x5844454C;
    g_710199F580 = 0x4C414354;
    g_710199F584 = 0x54414354;
    g_710199F588 = 0x41434D50;
    g_710199F58C = 0x49434D50;
    g_710199F590 = RegisterType(0x198CB0A2, (const void*)&F_7100C859B0,
                                (const void*)&F_7100C85AF0);  // hot
}
