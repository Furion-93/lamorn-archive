// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101995310;  // 0x7101995310
extern u32 g_7101995314;  // 0x7101995314
extern u32 g_7101995318;  // 0x7101995318
extern u32 g_710199531C;  // 0x710199531C
extern u32 g_7101995320;  // 0x7101995320
extern u32 g_7101995324;  // 0x7101995324
extern u32 g_7101995328;  // 0x7101995328
extern u32 g_710199532C;  // 0x710199532C
extern u32 g_7101995330;  // 0x7101995330
extern u32 g_7101995334;  // 0x7101995334
extern u32 g_7101995338;  // 0x7101995338
extern u32 g_710199533C;  // 0x710199533C
extern u32 g_7101995340;  // 0x7101995340
extern u32 g_7101995344;  // 0x7101995344
extern u32 g_7101995348;  // 0x7101995348
extern bool g_710199534C;  // 0x710199534C
void F_7100986DF0(void*) __asm__("Fn_7100986DF0");
void F_7100910470(void*) __asm__("Fn_7100910470");

// 0x710112AEA0
void Init_0112AEA0() {
    g_7101995310 = 0;
    g_7101995314 = 0x54484B41;
    g_7101995318 = 0x434F4D50;
    g_710199531C = 0x54454D50;
    g_7101995320 = 0;
    g_7101995324 = 0x41435456;
    g_7101995328 = 0x49435456;
    g_710199532C = 0;
    g_7101995330 = 0x41435456;
    g_7101995334 = 0x49435456;
    g_7101995338 = 0x5844454C;
    g_710199533C = 0x4C414354;
    g_7101995340 = 0x54414354;
    g_7101995344 = 0x41434D50;
    g_7101995348 = 0x49434D50;
    g_710199534C = RegisterType(0xF5039642, (const void*)&F_7100986DF0,
                                (const void*)&F_7100910470);  // hot
}
