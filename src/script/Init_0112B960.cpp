// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101995350;  // 0x7101995350
extern u32 g_7101995354;  // 0x7101995354
extern u32 g_7101995358;  // 0x7101995358
extern u32 g_710199535C;  // 0x710199535C
extern u32 g_7101995360;  // 0x7101995360
extern u32 g_7101995364;  // 0x7101995364
extern u32 g_7101995368;  // 0x7101995368
extern u32 g_710199536C;  // 0x710199536C
extern u32 g_7101995370;  // 0x7101995370
extern u32 g_7101995374;  // 0x7101995374
extern u32 g_7101995378;  // 0x7101995378
extern u32 g_710199537C;  // 0x710199537C
extern u32 g_7101995380;  // 0x7101995380
extern u32 g_7101995384;  // 0x7101995384
extern u32 g_7101995388;  // 0x7101995388
extern u32 g_710199538C;  // 0x710199538C
extern bool g_7101996FB0;  // 0x7101996FB0
void F_71007AB580(void*) __asm__("Fn_71007AB580");
void F_71006DA290(void*) __asm__("Fn_71006DA290");

// 0x710112B960
void Init_0112B960() {
    g_7101995350 = 0;
    g_7101995354 = 0x54484B41;
    g_7101995358 = 0x434F4D50;
    g_710199535C = 0x54454D50;
    g_7101995360 = 0;
    g_7101995364 = 0x41435456;
    g_7101995368 = 0x49435456;
    g_710199536C = 0;
    g_7101995370 = 0x41435456;
    g_7101995374 = 0x49435456;
    g_7101995378 = 0x5844454C;
    g_710199537C = 0x4C414354;
    g_7101995380 = 0x54414354;
    g_7101995384 = 0x41434D50;
    g_7101995388 = 0x49434D50;
    g_710199538C = 0;
    g_7101996FB0 = RegisterType(0x6D6D68FC, (const void*)&F_71007AB580,
                                (const void*)&F_71006DA290);  // hot
}
