// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101999374;  // 0x7101999374
extern u32 g_7101999378;  // 0x7101999378
extern u32 g_710199937C;  // 0x710199937C
extern u32 g_7101999380;  // 0x7101999380
extern u32 g_7101999384;  // 0x7101999384
extern u32 g_7101999388;  // 0x7101999388
extern u32 g_710199938C;  // 0x710199938C
extern u32 g_7101999390;  // 0x7101999390
extern u32 g_7101999394;  // 0x7101999394
extern u32 g_7101999398;  // 0x7101999398
extern u32 g_710199939C;  // 0x710199939C
extern u32 g_71019993A0;  // 0x71019993A0
extern u32 g_71019993A4;  // 0x71019993A4
extern u32 g_71019993A8;  // 0x71019993A8
extern u32 g_71019993AC;  // 0x71019993AC
extern bool g_71019993B0;  // 0x71019993B0
void F_7101139570(void*) __asm__("Fn_7101139570");
void F_7101139610(void*) __asm__("Fn_7101139610");

// 0x710113A2E0
void Init_0113A2E0() {
    g_7101999374 = 0;
    g_7101999378 = 0x54484B41;
    g_710199937C = 0x434F4D50;
    g_7101999380 = 0x54454D50;
    g_7101999384 = 0;
    g_7101999388 = 0x41435456;
    g_710199938C = 0x49435456;
    g_7101999390 = 0;
    g_7101999394 = 0x41435456;
    g_7101999398 = 0x49435456;
    g_710199939C = 0x5844454C;
    g_71019993A0 = 0x4C414354;
    g_71019993A4 = 0x54414354;
    g_71019993A8 = 0x41434D50;
    g_71019993AC = 0x49434D50;
    g_71019993B0 = RegisterType(0x6F0CA389, (const void*)&F_7101139570,
                                (const void*)&F_7101139610);  // hot
}
