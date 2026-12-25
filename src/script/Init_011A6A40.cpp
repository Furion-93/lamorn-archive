// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019AC28C;  // 0x71019AC28C
extern u32 g_71019AC290;  // 0x71019AC290
extern u32 g_71019AC294;  // 0x71019AC294
extern u32 g_71019AC298;  // 0x71019AC298
extern u32 g_71019AC29C;  // 0x71019AC29C
extern u32 g_71019AC2A0;  // 0x71019AC2A0
extern u32 g_71019AC2A4;  // 0x71019AC2A4
extern u32 g_71019AC2A8;  // 0x71019AC2A8
extern u32 g_71019AC2AC;  // 0x71019AC2AC
extern u32 g_71019AC2B0;  // 0x71019AC2B0
extern u32 g_71019AC2B4;  // 0x71019AC2B4
extern u32 g_71019AC2B8;  // 0x71019AC2B8
extern u32 g_71019AC2BC;  // 0x71019AC2BC
extern u32 g_71019AC2C0;  // 0x71019AC2C0
extern u32 g_71019AC2C4;  // 0x71019AC2C4
extern bool g_71019AC2C8;  // 0x71019AC2C8
void F_7100C94AA0(void*) __asm__("fn_7100C94AA0");
void F_7100C94C50(void*) __asm__("fn_7100C94C50");

// 0x71011A6A40
void Init_011A6A40() {
    g_71019AC28C = 0;
    g_71019AC290 = 0x54484B41;
    g_71019AC294 = 0x434F4D50;
    g_71019AC298 = 0x54454D50;
    g_71019AC29C = 0;
    g_71019AC2A0 = 0x41435456;
    g_71019AC2A4 = 0x49435456;
    g_71019AC2A8 = 0;
    g_71019AC2AC = 0x41435456;
    g_71019AC2B0 = 0x49435456;
    g_71019AC2B4 = 0x5844454C;
    g_71019AC2B8 = 0x4C414354;
    g_71019AC2BC = 0x54414354;
    g_71019AC2C0 = 0x41434D50;
    g_71019AC2C4 = 0x49434D50;
    g_71019AC2C8 = RegisterType(0x6FC9F089, (const void*)&F_7100C94AA0,
                                (const void*)&F_7100C94C50);  // hot
}
