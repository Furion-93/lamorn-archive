// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101976568;  // 0x7101976568
extern u32 g_710197656C;  // 0x710197656C
extern u32 g_7101976570;  // 0x7101976570
extern u32 g_7101976574;  // 0x7101976574
extern u32 g_7101976578;  // 0x7101976578
extern u32 g_710197657C;  // 0x710197657C
extern u32 g_7101976580;  // 0x7101976580
extern u32 g_7101976584;  // 0x7101976584
extern u32 g_7101976588;  // 0x7101976588
extern u32 g_710197658C;  // 0x710197658C
extern u32 g_7101976590;  // 0x7101976590
extern u32 g_7101976594;  // 0x7101976594
extern u32 g_7101976598;  // 0x7101976598
extern u32 g_710197659C;  // 0x710197659C
extern u32 g_71019765A0;  // 0x71019765A0
extern bool g_71019765A4;  // 0x71019765A4
void F_710096A2B0(void*) __asm__("Fn_710096A2B0");
void F_71008EF340(void*) __asm__("Fn_71008EF340");

// 0x7101066D80
void Init_01066D80() {
    g_7101976568 = 0;
    g_710197656C = 0x54484B41;
    g_7101976570 = 0x434F4D50;
    g_7101976574 = 0x54454D50;
    g_7101976578 = 0;
    g_710197657C = 0x41435456;
    g_7101976580 = 0x49435456;
    g_7101976584 = 0;
    g_7101976588 = 0x41435456;
    g_710197658C = 0x49435456;
    g_7101976590 = 0x5844454C;
    g_7101976594 = 0x4C414354;
    g_7101976598 = 0x54414354;
    g_710197659C = 0x41434D50;
    g_71019765A0 = 0x49434D50;
    g_71019765A4 = RegisterType(0xEE062E99, (const void*)&F_710096A2B0,
                                (const void*)&F_71008EF340);  // hot
}
