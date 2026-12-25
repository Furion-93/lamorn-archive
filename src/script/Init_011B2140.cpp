// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019B94DC;  // 0x71019B94DC
extern u32 g_71019B94E0;  // 0x71019B94E0
extern u32 g_71019B94E4;  // 0x71019B94E4
extern u32 g_71019B94E8;  // 0x71019B94E8
extern u32 g_71019B94EC;  // 0x71019B94EC
extern u32 g_71019B94F0;  // 0x71019B94F0
extern u32 g_71019B94F4;  // 0x71019B94F4
extern u32 g_71019B94F8;  // 0x71019B94F8
extern u32 g_71019B94FC;  // 0x71019B94FC
extern u32 g_71019B9500;  // 0x71019B9500
extern u32 g_71019B9504;  // 0x71019B9504
extern u32 g_71019B9508;  // 0x71019B9508
extern u32 g_71019B950C;  // 0x71019B950C
extern u32 g_71019B9510;  // 0x71019B9510
extern u32 g_71019B9514;  // 0x71019B9514
extern bool g_71019B9518;  // 0x71019B9518
void F_7100C974B0(void*) __asm__("fn_7100C974B0");
void F_71011B1B00(void*) __asm__("fn_71011B1B00");

// 0x71011B2140
void Init_011B2140() {
    g_71019B94DC = 0;
    g_71019B94E0 = 0x54484B41;
    g_71019B94E4 = 0x434F4D50;
    g_71019B94E8 = 0x54454D50;
    g_71019B94EC = 0;
    g_71019B94F0 = 0x41435456;
    g_71019B94F4 = 0x49435456;
    g_71019B94F8 = 0;
    g_71019B94FC = 0x41435456;
    g_71019B9500 = 0x49435456;
    g_71019B9504 = 0x5844454C;
    g_71019B9508 = 0x4C414354;
    g_71019B950C = 0x54414354;
    g_71019B9510 = 0x41434D50;
    g_71019B9514 = 0x49434D50;
    g_71019B9518 = RegisterType(0x1CB47E30, (const void*)&F_7100C974B0,
                                (const void*)&F_71011B1B00);  // hot
}
