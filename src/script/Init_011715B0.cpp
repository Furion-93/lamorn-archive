// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019A9474;  // 0x71019A9474
extern u32 g_71019A9478;  // 0x71019A9478
extern u32 g_71019A947C;  // 0x71019A947C
extern u32 g_71019A9480;  // 0x71019A9480
extern u32 g_71019A9484;  // 0x71019A9484
extern u32 g_71019A9488;  // 0x71019A9488
extern u32 g_71019A948C;  // 0x71019A948C
extern u32 g_71019A9490;  // 0x71019A9490
extern u32 g_71019A9494;  // 0x71019A9494
extern u32 g_71019A9498;  // 0x71019A9498
extern u32 g_71019A949C;  // 0x71019A949C
extern u32 g_71019A94A0;  // 0x71019A94A0
extern u32 g_71019A94A4;  // 0x71019A94A4
extern u32 g_71019A94A8;  // 0x71019A94A8
extern u32 g_71019A94AC;  // 0x71019A94AC
extern bool g_71019A94B0;  // 0x71019A94B0
void F_7100C8E710(void*) __asm__("fn_7100C8E710");
void F_7101170FF0(void*) __asm__("fn_7101170FF0");

// 0x71011715B0
void Init_011715B0() {
    g_71019A9474 = 0;
    g_71019A9478 = 0x54484B41;
    g_71019A947C = 0x434F4D50;
    g_71019A9480 = 0x54454D50;
    g_71019A9484 = 0;
    g_71019A9488 = 0x41435456;
    g_71019A948C = 0x49435456;
    g_71019A9490 = 0;
    g_71019A9494 = 0x41435456;
    g_71019A9498 = 0x49435456;
    g_71019A949C = 0x5844454C;
    g_71019A94A0 = 0x4C414354;
    g_71019A94A4 = 0x54414354;
    g_71019A94A8 = 0x41434D50;
    g_71019A94AC = 0x49434D50;
    g_71019A94B0 = RegisterType(0xBFB07298, (const void*)&F_7100C8E710,
                                (const void*)&F_7101170FF0);  // hot
}
