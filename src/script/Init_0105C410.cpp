// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101975DF4;  // 0x7101975DF4
extern u32 g_7101975DF8;  // 0x7101975DF8
extern u32 g_7101975DFC;  // 0x7101975DFC
extern u32 g_7101975E00;  // 0x7101975E00
extern u32 g_7101975E04;  // 0x7101975E04
extern u32 g_7101975E08;  // 0x7101975E08
extern u32 g_7101975E0C;  // 0x7101975E0C
extern u32 g_7101975E10;  // 0x7101975E10
extern u32 g_7101975E14;  // 0x7101975E14
extern u32 g_7101975E18;  // 0x7101975E18
extern u32 g_7101975E1C;  // 0x7101975E1C
extern u32 g_7101975E20;  // 0x7101975E20
extern u32 g_7101975E24;  // 0x7101975E24
extern u32 g_7101975E28;  // 0x7101975E28
extern u32 g_7101975E2C;  // 0x7101975E2C
extern bool g_7101975E30;  // 0x7101975E30
void F_7100A71B20(void*) __asm__("Fn_7100A71B20");
void F_71009DE100(void*) __asm__("Fn_71009DE100");

// 0x710105C410
void Init_0105C410() {
    g_7101975DF4 = 0;
    g_7101975DF8 = 0x54484B41;
    g_7101975DFC = 0x434F4D50;
    g_7101975E00 = 0x54454D50;
    g_7101975E04 = 0;
    g_7101975E08 = 0x41435456;
    g_7101975E0C = 0x49435456;
    g_7101975E10 = 0;
    g_7101975E14 = 0x41435456;
    g_7101975E18 = 0x49435456;
    g_7101975E1C = 0x5844454C;
    g_7101975E20 = 0x4C414354;
    g_7101975E24 = 0x54414354;
    g_7101975E28 = 0x41434D50;
    g_7101975E2C = 0x49434D50;
    g_7101975E30 = RegisterType(0xA2CB6284, (const void*)&F_7100A71B20,
                                (const void*)&F_71009DE100);  // hot
}
