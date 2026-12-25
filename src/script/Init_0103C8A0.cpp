// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_710197496C;  // 0x710197496C
extern u32 g_7101974970;  // 0x7101974970
extern u32 g_7101974974;  // 0x7101974974
extern u32 g_7101974978;  // 0x7101974978
extern u32 g_710197497C;  // 0x710197497C
extern u32 g_7101974980;  // 0x7101974980
extern u32 g_7101974984;  // 0x7101974984
extern u32 g_7101974988;  // 0x7101974988
extern u32 g_710197498C;  // 0x710197498C
extern u32 g_7101974990;  // 0x7101974990
extern u32 g_7101974994;  // 0x7101974994
extern u32 g_7101974998;  // 0x7101974998
extern u32 g_710197499C;  // 0x710197499C
extern u32 g_71019749A0;  // 0x71019749A0
extern u32 g_71019749A4;  // 0x71019749A4
extern bool g_71019749A8;  // 0x71019749A8
void F_710103C110(void*) __asm__("Fn_710103C110");
void F_710103C1B0(void*) __asm__("Fn_710103C1B0");

// 0x710103C8A0
void Init_0103C8A0() {
    g_710197496C = 0;
    g_7101974970 = 0x54484B41;
    g_7101974974 = 0x434F4D50;
    g_7101974978 = 0x54454D50;
    g_710197497C = 0;
    g_7101974980 = 0x41435456;
    g_7101974984 = 0x49435456;
    g_7101974988 = 0;
    g_710197498C = 0x41435456;
    g_7101974990 = 0x49435456;
    g_7101974994 = 0x5844454C;
    g_7101974998 = 0x4C414354;
    g_710197499C = 0x54414354;
    g_71019749A0 = 0x41434D50;
    g_71019749A4 = 0x49434D50;
    g_71019749A8 = RegisterType(0x5DDA4A8, (const void*)&F_710103C110,
                                (const void*)&F_710103C1B0);  // hot
}
