// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019AB378;  // 0x71019AB378
extern u32 g_71019AB37C;  // 0x71019AB37C
extern u32 g_71019AB380;  // 0x71019AB380
extern u32 g_71019AB384;  // 0x71019AB384
extern u32 g_71019AB388;  // 0x71019AB388
extern u32 g_71019AB38C;  // 0x71019AB38C
extern u32 g_71019AB390;  // 0x71019AB390
extern u32 g_71019AB394;  // 0x71019AB394
extern u32 g_71019AB398;  // 0x71019AB398
extern u32 g_71019AB39C;  // 0x71019AB39C
extern u32 g_71019AB3A0;  // 0x71019AB3A0
extern u32 g_71019AB3A4;  // 0x71019AB3A4
extern u32 g_71019AB3A8;  // 0x71019AB3A8
extern u32 g_71019AB3AC;  // 0x71019AB3AC
extern u32 g_71019AB3B0;  // 0x71019AB3B0
extern bool g_71019AB3B4;  // 0x71019AB3B4
void F_71008AF020(void*) __asm__("Fn_71008AF020");
void F_71007E4360(void*) __asm__("Fn_71007E4360");

// 0x71011757D0
void Init_011757D0() {
    g_71019AB378 = 0;
    g_71019AB37C = 0x54484B41;
    g_71019AB380 = 0x434F4D50;
    g_71019AB384 = 0x54454D50;
    g_71019AB388 = 0;
    g_71019AB38C = 0x41435456;
    g_71019AB390 = 0x49435456;
    g_71019AB394 = 0;
    g_71019AB398 = 0x41435456;
    g_71019AB39C = 0x49435456;
    g_71019AB3A0 = 0x5844454C;
    g_71019AB3A4 = 0x4C414354;
    g_71019AB3A8 = 0x54414354;
    g_71019AB3AC = 0x41434D50;
    g_71019AB3B0 = 0x49434D50;
    g_71019AB3B4 = RegisterType(0xBF38B412, (const void*)&F_71008AF020,
                                (const void*)&F_71007E4360);  // hot
}
