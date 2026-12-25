// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019AC38C;  // 0x71019AC38C
extern u32 g_71019AC390;  // 0x71019AC390
extern u32 g_71019AC394;  // 0x71019AC394
extern u32 g_71019AC398;  // 0x71019AC398
extern u32 g_71019AC39C;  // 0x71019AC39C
extern u32 g_71019AC3A0;  // 0x71019AC3A0
extern u32 g_71019AC3A4;  // 0x71019AC3A4
extern u32 g_71019AC3A8;  // 0x71019AC3A8
extern u32 g_71019AC3AC;  // 0x71019AC3AC
extern u32 g_71019AC3B0;  // 0x71019AC3B0
extern u32 g_71019AC3B4;  // 0x71019AC3B4
extern u32 g_71019AC3B8;  // 0x71019AC3B8
extern u32 g_71019AC3BC;  // 0x71019AC3BC
extern u32 g_71019AC3C0;  // 0x71019AC3C0
extern u32 g_71019AC3C4;  // 0x71019AC3C4
extern bool g_71019AC3C8;  // 0x71019AC3C8
void F_71011A82D0(void*) __asm__("Fn_71011A82D0");
void F_71011A8370(void*) __asm__("Fn_71011A8370");

// 0x71011A9720
void Init_011A9720() {
    g_71019AC38C = 0;
    g_71019AC390 = 0x54484B41;
    g_71019AC394 = 0x434F4D50;
    g_71019AC398 = 0x54454D50;
    g_71019AC39C = 0;
    g_71019AC3A0 = 0x41435456;
    g_71019AC3A4 = 0x49435456;
    g_71019AC3A8 = 0;
    g_71019AC3AC = 0x41435456;
    g_71019AC3B0 = 0x49435456;
    g_71019AC3B4 = 0x5844454C;
    g_71019AC3B8 = 0x4C414354;
    g_71019AC3BC = 0x54414354;
    g_71019AC3C0 = 0x41434D50;
    g_71019AC3C4 = 0x49434D50;
    g_71019AC3C8 = RegisterType(0x36C8EDFD, (const void*)&F_71011A82D0,
                                (const void*)&F_71011A8370);  // hot
}
