// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101976370;  // 0x7101976370
extern u32 g_7101976374;  // 0x7101976374
extern u32 g_7101976378;  // 0x7101976378
extern u32 g_710197637C;  // 0x710197637C
extern u32 g_7101976380;  // 0x7101976380
extern u32 g_7101976384;  // 0x7101976384
extern u32 g_7101976388;  // 0x7101976388
extern u32 g_710197638C;  // 0x710197638C
extern u32 g_7101976390;  // 0x7101976390
extern u32 g_7101976394;  // 0x7101976394
extern u32 g_7101976398;  // 0x7101976398
extern u32 g_710197639C;  // 0x710197639C
extern u32 g_71019763A0;  // 0x71019763A0
extern u32 g_71019763A4;  // 0x71019763A4
extern u32 g_71019763A8;  // 0x71019763A8
extern bool g_71019763AC;  // 0x71019763AC
void F_7100684D90(void*) __asm__("Fn_7100684D90");
void F_71005B51E0(void*) __asm__("Fn_71005B51E0");

// 0x71010645C0
void Init_010645C0() {
    g_7101976370 = 0;
    g_7101976374 = 0x54484B41;
    g_7101976378 = 0x434F4D50;
    g_710197637C = 0x54454D50;
    g_7101976380 = 0;
    g_7101976384 = 0x41435456;
    g_7101976388 = 0x49435456;
    g_710197638C = 0;
    g_7101976390 = 0x41435456;
    g_7101976394 = 0x49435456;
    g_7101976398 = 0x5844454C;
    g_710197639C = 0x4C414354;
    g_71019763A0 = 0x54414354;
    g_71019763A4 = 0x41434D50;
    g_71019763A8 = 0x49434D50;
    g_71019763AC = RegisterType(0x5F8F982F, (const void*)&F_7100684D90,
                                (const void*)&F_71005B51E0);  // hot
}
