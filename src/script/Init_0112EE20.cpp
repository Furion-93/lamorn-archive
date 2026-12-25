// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101998E0C;  // 0x7101998E0C
extern u32 g_7101998E10;  // 0x7101998E10
extern u32 g_7101998E14;  // 0x7101998E14
extern u32 g_7101998E18;  // 0x7101998E18
extern u32 g_7101998E1C;  // 0x7101998E1C
extern u32 g_7101998E20;  // 0x7101998E20
extern u32 g_7101998E24;  // 0x7101998E24
extern u32 g_7101998E28;  // 0x7101998E28
extern u32 g_7101998E2C;  // 0x7101998E2C
extern u32 g_7101998E30;  // 0x7101998E30
extern u32 g_7101998E34;  // 0x7101998E34
extern u32 g_7101998E38;  // 0x7101998E38
extern u32 g_7101998E3C;  // 0x7101998E3C
extern u32 g_7101998E40;  // 0x7101998E40
extern u32 g_7101998E44;  // 0x7101998E44
extern bool g_7101998E48;  // 0x7101998E48
void F_710085B300(void*) __asm__("Fn_710085B300");
void F_7100794960(void*) __asm__("Fn_7100794960");

// 0x710112EE20
void Init_0112EE20() {
    g_7101998E0C = 0;
    g_7101998E10 = 0x54484B41;
    g_7101998E14 = 0x434F4D50;
    g_7101998E18 = 0x54454D50;
    g_7101998E1C = 0;
    g_7101998E20 = 0x41435456;
    g_7101998E24 = 0x49435456;
    g_7101998E28 = 0;
    g_7101998E2C = 0x41435456;
    g_7101998E30 = 0x49435456;
    g_7101998E34 = 0x5844454C;
    g_7101998E38 = 0x4C414354;
    g_7101998E3C = 0x54414354;
    g_7101998E40 = 0x41434D50;
    g_7101998E44 = 0x49434D50;
    g_7101998E48 = RegisterType(0x17B9A54, (const void*)&F_710085B300,
                                (const void*)&F_7100794960);  // hot
}
