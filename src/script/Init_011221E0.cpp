// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_710198FA0C;  // 0x710198FA0C
extern u32 g_710198FA10;  // 0x710198FA10
extern u32 g_710198FA14;  // 0x710198FA14
extern u32 g_710198FA18;  // 0x710198FA18
extern u32 g_710198FA1C;  // 0x710198FA1C
extern u32 g_710198FA20;  // 0x710198FA20
extern u32 g_710198FA24;  // 0x710198FA24
extern u32 g_710198FA28;  // 0x710198FA28
extern u32 g_710198FA2C;  // 0x710198FA2C
extern u32 g_710198FA30;  // 0x710198FA30
extern u32 g_710198FA34;  // 0x710198FA34
extern u32 g_710198FA38;  // 0x710198FA38
extern u32 g_710198FA3C;  // 0x710198FA3C
extern u32 g_710198FA40;  // 0x710198FA40
extern u32 g_710198FA44;  // 0x710198FA44
extern bool g_710198FA48;  // 0x710198FA48
void F_71011216F0(void*) __asm__("Fn_71011216F0");
void F_7101121790(void*) __asm__("Fn_7101121790");

// 0x71011221E0
void Init_011221E0() {
    g_710198FA0C = 0;
    g_710198FA10 = 0x54484B41;
    g_710198FA14 = 0x434F4D50;
    g_710198FA18 = 0x54454D50;
    g_710198FA1C = 0;
    g_710198FA20 = 0x41435456;
    g_710198FA24 = 0x49435456;
    g_710198FA28 = 0;
    g_710198FA2C = 0x41435456;
    g_710198FA30 = 0x49435456;
    g_710198FA34 = 0x5844454C;
    g_710198FA38 = 0x4C414354;
    g_710198FA3C = 0x54414354;
    g_710198FA40 = 0x41434D50;
    g_710198FA44 = 0x49434D50;
    g_710198FA48 = RegisterType(0xC2E75FBB, (const void*)&F_71011216F0,
                                (const void*)&F_7101121790);  // hot
}
