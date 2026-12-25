// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101987568;  // 0x7101987568
extern u32 g_710198756C;  // 0x710198756C
extern u32 g_7101987570;  // 0x7101987570
extern u32 g_7101987574;  // 0x7101987574
extern u32 g_7101987578;  // 0x7101987578
extern u32 g_710198757C;  // 0x710198757C
extern u32 g_7101987580;  // 0x7101987580
extern u32 g_7101987584;  // 0x7101987584
extern u32 g_7101987588;  // 0x7101987588
extern u32 g_710198758C;  // 0x710198758C
extern u32 g_7101987590;  // 0x7101987590
extern u32 g_7101987594;  // 0x7101987594
extern u32 g_7101987598;  // 0x7101987598
extern u32 g_710198759C;  // 0x710198759C
extern u32 g_71019875A0;  // 0x71019875A0
extern bool g_71019875A4;  // 0x71019875A4
void F_710050D1D0(void*) __asm__("Fn_710050D1D0");
void F_71006F9C70(void*) __asm__("Fn_71006F9C70");

// 0x71010BCA40
void Init_010BCA40() {
    g_7101987568 = 0;
    g_710198756C = 0x54484B41;
    g_7101987570 = 0x434F4D50;
    g_7101987574 = 0x54454D50;
    g_7101987578 = 0;
    g_710198757C = 0x41435456;
    g_7101987580 = 0x49435456;
    g_7101987584 = 0;
    g_7101987588 = 0x41435456;
    g_710198758C = 0x49435456;
    g_7101987590 = 0x5844454C;
    g_7101987594 = 0x4C414354;
    g_7101987598 = 0x54414354;
    g_710198759C = 0x41434D50;
    g_71019875A0 = 0x49434D50;
    g_71019875A4 = RegisterType(0xBB84C366, (const void*)&F_710050D1D0,
                                (const void*)&F_71006F9C70);  // hot
}
