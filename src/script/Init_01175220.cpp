// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019AB338;  // 0x71019AB338
extern u32 g_71019AB33C;  // 0x71019AB33C
extern u32 g_71019AB340;  // 0x71019AB340
extern u32 g_71019AB344;  // 0x71019AB344
extern u32 g_71019AB348;  // 0x71019AB348
extern u32 g_71019AB34C;  // 0x71019AB34C
extern u32 g_71019AB350;  // 0x71019AB350
extern u32 g_71019AB354;  // 0x71019AB354
extern u32 g_71019AB358;  // 0x71019AB358
extern u32 g_71019AB35C;  // 0x71019AB35C
extern u32 g_71019AB360;  // 0x71019AB360
extern u32 g_71019AB364;  // 0x71019AB364
extern u32 g_71019AB368;  // 0x71019AB368
extern u32 g_71019AB36C;  // 0x71019AB36C
extern u32 g_71019AB370;  // 0x71019AB370
extern bool g_71019AB374;  // 0x71019AB374
void F_71008ACA90(void*) __asm__("Fn_71008ACA90");
void F_71007DF580(void*) __asm__("Fn_71007DF580");

// 0x7101175220
void Init_01175220() {
    g_71019AB338 = 0;
    g_71019AB33C = 0x54484B41;
    g_71019AB340 = 0x434F4D50;
    g_71019AB344 = 0x54454D50;
    g_71019AB348 = 0;
    g_71019AB34C = 0x41435456;
    g_71019AB350 = 0x49435456;
    g_71019AB354 = 0;
    g_71019AB358 = 0x41435456;
    g_71019AB35C = 0x49435456;
    g_71019AB360 = 0x5844454C;
    g_71019AB364 = 0x4C414354;
    g_71019AB368 = 0x54414354;
    g_71019AB36C = 0x41434D50;
    g_71019AB370 = 0x49434D50;
    g_71019AB374 = RegisterType(0x53583ED, (const void*)&F_71008ACA90,
                                (const void*)&F_71007DF580);  // hot
}
