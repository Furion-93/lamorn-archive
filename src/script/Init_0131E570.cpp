// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101A989EC;  // 0x7101A989EC
extern u32 g_7101A989F0;  // 0x7101A989F0
extern u32 g_7101A989F4;  // 0x7101A989F4
extern u32 g_7101A989F8;  // 0x7101A989F8
extern u32 g_7101A989FC;  // 0x7101A989FC
extern u32 g_7101A98A00;  // 0x7101A98A00
extern u32 g_7101A98A04;  // 0x7101A98A04
extern u32 g_7101A98A08;  // 0x7101A98A08
extern u32 g_7101A98A0C;  // 0x7101A98A0C
extern u32 g_7101A98A10;  // 0x7101A98A10
extern u32 g_7101A98A14;  // 0x7101A98A14
extern u32 g_7101A98A18;  // 0x7101A98A18
extern u32 g_7101A98A1C;  // 0x7101A98A1C
extern u32 g_7101A98A20;  // 0x7101A98A20
extern u32 g_7101A98A24;  // 0x7101A98A24
extern bool g_7101A98A28;  // 0x7101A98A28
void F_71009ECFA0(void*) __asm__("Fn_71009ECFA0");
void F_7100A1C6A0(void*) __asm__("Fn_7100A1C6A0");

// 0x710131E570
void Init_0131E570() {
    g_7101A989EC = 0;
    g_7101A989F0 = 0x54484B41;
    g_7101A989F4 = 0x434F4D50;
    g_7101A989F8 = 0x54454D50;
    g_7101A989FC = 0;
    g_7101A98A00 = 0x41435456;
    g_7101A98A04 = 0x49435456;
    g_7101A98A08 = 0;
    g_7101A98A0C = 0x41435456;
    g_7101A98A10 = 0x49435456;
    g_7101A98A14 = 0x5844454C;
    g_7101A98A18 = 0x4C414354;
    g_7101A98A1C = 0x54414354;
    g_7101A98A20 = 0x41434D50;
    g_7101A98A24 = 0x49434D50;
    g_7101A98A28 = RegisterLocalType(0x9AD7F503, (const void*)&F_71009ECFA0,
                                     (const void*)&F_7100A1C6A0);  // hot
}
