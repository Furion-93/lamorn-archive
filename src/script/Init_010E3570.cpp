// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_710198DC04;  // 0x710198DC04
extern u32 g_710198DC08;  // 0x710198DC08
extern u32 g_710198DC0C;  // 0x710198DC0C
extern u32 g_710198DC10;  // 0x710198DC10
extern u32 g_710198DC14;  // 0x710198DC14
extern u32 g_710198DC18;  // 0x710198DC18
extern u32 g_710198DC1C;  // 0x710198DC1C
extern u32 g_710198DC20;  // 0x710198DC20
extern u32 g_710198DC24;  // 0x710198DC24
extern u32 g_710198DC28;  // 0x710198DC28
extern u32 g_710198DC2C;  // 0x710198DC2C
extern u32 g_710198DC30;  // 0x710198DC30
extern u32 g_710198DC34;  // 0x710198DC34
extern u32 g_710198DC38;  // 0x710198DC38
extern u32 g_710198DC3C;  // 0x710198DC3C
extern bool g_710198DC40;  // 0x710198DC40
void F_7100A0A0A0(void*) __asm__("Fn_7100A0A0A0");
void F_710098EBC0(void*) __asm__("Fn_710098EBC0");

// 0x71010E3570
void Init_010E3570() {
    g_710198DC04 = 0;
    g_710198DC08 = 0x54484B41;
    g_710198DC0C = 0x434F4D50;
    g_710198DC10 = 0x54454D50;
    g_710198DC14 = 0;
    g_710198DC18 = 0x41435456;
    g_710198DC1C = 0x49435456;
    g_710198DC20 = 0;
    g_710198DC24 = 0x41435456;
    g_710198DC28 = 0x49435456;
    g_710198DC2C = 0x5844454C;
    g_710198DC30 = 0x4C414354;
    g_710198DC34 = 0x54414354;
    g_710198DC38 = 0x41434D50;
    g_710198DC3C = 0x49434D50;
    g_710198DC40 = RegisterType(0x32965CD5, (const void*)&F_7100A0A0A0,
                                (const void*)&F_710098EBC0);  // hot
}
