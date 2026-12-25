// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019B3E58;  // 0x71019B3E58
extern u32 g_71019B3E5C;  // 0x71019B3E5C
extern u32 g_71019B3E60;  // 0x71019B3E60
extern u32 g_71019B3E64;  // 0x71019B3E64
extern u32 g_71019B3E68;  // 0x71019B3E68
extern u32 g_71019B3E6C;  // 0x71019B3E6C
extern u32 g_71019B3E70;  // 0x71019B3E70
extern u32 g_71019B3E74;  // 0x71019B3E74
extern u32 g_71019B3E78;  // 0x71019B3E78
extern u32 g_71019B3E7C;  // 0x71019B3E7C
extern u32 g_71019B3E80;  // 0x71019B3E80
extern u32 g_71019B3E84;  // 0x71019B3E84
extern u32 g_71019B3E88;  // 0x71019B3E88
extern u32 g_71019B3E8C;  // 0x71019B3E8C
extern u32 g_71019B3E90;  // 0x71019B3E90
extern bool g_71019B3E94;  // 0x71019B3E94
void F_71011ADF90(void*) __asm__("Fn_71011ADF90");
void F_71011AE030(void*) __asm__("Fn_71011AE030");

// 0x71011AE9B0
void Init_011AE9B0() {
    g_71019B3E58 = 0;
    g_71019B3E5C = 0x54484B41;
    g_71019B3E60 = 0x434F4D50;
    g_71019B3E64 = 0x54454D50;
    g_71019B3E68 = 0;
    g_71019B3E6C = 0x41435456;
    g_71019B3E70 = 0x49435456;
    g_71019B3E74 = 0;
    g_71019B3E78 = 0x41435456;
    g_71019B3E7C = 0x49435456;
    g_71019B3E80 = 0x5844454C;
    g_71019B3E84 = 0x4C414354;
    g_71019B3E88 = 0x54414354;
    g_71019B3E8C = 0x41434D50;
    g_71019B3E90 = 0x49434D50;
    g_71019B3E94 = RegisterType(0x4A38AFA7, (const void*)&F_71011ADF90,
                                (const void*)&F_71011AE030);  // hot
}
