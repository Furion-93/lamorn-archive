// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019749AC;  // 0x71019749AC
extern u32 g_71019749B0;  // 0x71019749B0
extern u32 g_71019749B4;  // 0x71019749B4
extern u32 g_71019749B8;  // 0x71019749B8
extern u32 g_71019749BC;  // 0x71019749BC
extern u32 g_71019749C0;  // 0x71019749C0
extern u32 g_71019749C4;  // 0x71019749C4
extern u32 g_71019749C8;  // 0x71019749C8
extern u32 g_71019749CC;  // 0x71019749CC
extern u32 g_71019749D0;  // 0x71019749D0
extern u32 g_71019749D4;  // 0x71019749D4
extern u32 g_71019749D8;  // 0x71019749D8
extern u32 g_71019749DC;  // 0x71019749DC
extern u32 g_71019749E0;  // 0x71019749E0
extern u32 g_71019749E4;  // 0x71019749E4
extern bool g_71019749E8;  // 0x71019749E8
void F_7100AD1AD0(void*) __asm__("Fn_7100AD1AD0");
void F_7100A93F60(void*) __asm__("Fn_7100A93F60");

// 0x710103CD30
void Init_0103CD30() {
    g_71019749AC = 0;
    g_71019749B0 = 0x54484B41;
    g_71019749B4 = 0x434F4D50;
    g_71019749B8 = 0x54454D50;
    g_71019749BC = 0;
    g_71019749C0 = 0x41435456;
    g_71019749C4 = 0x49435456;
    g_71019749C8 = 0;
    g_71019749CC = 0x41435456;
    g_71019749D0 = 0x49435456;
    g_71019749D4 = 0x5844454C;
    g_71019749D8 = 0x4C414354;
    g_71019749DC = 0x54414354;
    g_71019749E0 = 0x41434D50;
    g_71019749E4 = 0x49434D50;
    g_71019749E8 = RegisterType(0xE8133192, (const void*)&F_7100AD1AD0,
                                (const void*)&F_7100A93F60);  // hot
}
