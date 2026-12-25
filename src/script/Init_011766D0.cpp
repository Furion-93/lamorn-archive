// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019AB3F8;  // 0x71019AB3F8
extern u32 g_71019AB3FC;  // 0x71019AB3FC
extern u32 g_71019AB400;  // 0x71019AB400
extern u32 g_71019AB404;  // 0x71019AB404
extern u32 g_71019AB408;  // 0x71019AB408
extern u32 g_71019AB40C;  // 0x71019AB40C
extern u32 g_71019AB410;  // 0x71019AB410
extern u32 g_71019AB414;  // 0x71019AB414
extern u32 g_71019AB418;  // 0x71019AB418
extern u32 g_71019AB41C;  // 0x71019AB41C
extern u32 g_71019AB420;  // 0x71019AB420
extern u32 g_71019AB424;  // 0x71019AB424
extern u32 g_71019AB428;  // 0x71019AB428
extern u32 g_71019AB42C;  // 0x71019AB42C
extern u32 g_71019AB430;  // 0x71019AB430
extern bool g_71019AB434;  // 0x71019AB434
void F_7100764AE0(void*) __asm__("Fn_7100764AE0");
void F_71007E1E80(void*) __asm__("Fn_71007E1E80");

// 0x71011766D0
void Init_011766D0() {
    g_71019AB3F8 = 0;
    g_71019AB3FC = 0x54484B41;
    g_71019AB400 = 0x434F4D50;
    g_71019AB404 = 0x54454D50;
    g_71019AB408 = 0;
    g_71019AB40C = 0x41435456;
    g_71019AB410 = 0x49435456;
    g_71019AB414 = 0;
    g_71019AB418 = 0x41435456;
    g_71019AB41C = 0x49435456;
    g_71019AB420 = 0x5844454C;
    g_71019AB424 = 0x4C414354;
    g_71019AB428 = 0x54414354;
    g_71019AB42C = 0x41434D50;
    g_71019AB430 = 0x49434D50;
    g_71019AB434 = RegisterType(0xC63535F1, (const void*)&F_7100764AE0,
                                (const void*)&F_71007E1E80);  // hot
}
