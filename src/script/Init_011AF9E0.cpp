// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019B3F18;  // 0x71019B3F18
extern u32 g_71019B3F1C;  // 0x71019B3F1C
extern u32 g_71019B3F20;  // 0x71019B3F20
extern u32 g_71019B3F24;  // 0x71019B3F24
extern u32 g_71019B3F28;  // 0x71019B3F28
extern u32 g_71019B3F2C;  // 0x71019B3F2C
extern u32 g_71019B3F30;  // 0x71019B3F30
extern u32 g_71019B3F34;  // 0x71019B3F34
extern u32 g_71019B3F38;  // 0x71019B3F38
extern u32 g_71019B3F3C;  // 0x71019B3F3C
extern u32 g_71019B3F40;  // 0x71019B3F40
extern u32 g_71019B3F44;  // 0x71019B3F44
extern u32 g_71019B3F48;  // 0x71019B3F48
extern u32 g_71019B3F4C;  // 0x71019B3F4C
extern u32 g_71019B3F50;  // 0x71019B3F50
extern bool g_71019B3F54;  // 0x71019B3F54
void F_7100B05DC0(void*) __asm__("Fn_7100B05DC0");
void F_7100AE9F50(void*) __asm__("Fn_7100AE9F50");

// 0x71011AF9E0
void Init_011AF9E0() {
    g_71019B3F18 = 0;
    g_71019B3F1C = 0x54484B41;
    g_71019B3F20 = 0x434F4D50;
    g_71019B3F24 = 0x54454D50;
    g_71019B3F28 = 0;
    g_71019B3F2C = 0x41435456;
    g_71019B3F30 = 0x49435456;
    g_71019B3F34 = 0;
    g_71019B3F38 = 0x41435456;
    g_71019B3F3C = 0x49435456;
    g_71019B3F40 = 0x5844454C;
    g_71019B3F44 = 0x4C414354;
    g_71019B3F48 = 0x54414354;
    g_71019B3F4C = 0x41434D50;
    g_71019B3F50 = 0x49434D50;
    g_71019B3F54 = RegisterType(0xDD4D81, (const void*)&F_7100B05DC0,
                                (const void*)&F_7100AE9F50);  // hot
}
