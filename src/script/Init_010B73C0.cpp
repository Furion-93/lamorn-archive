// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101987328;  // 0x7101987328
extern u32 g_710198732C;  // 0x710198732C
extern u32 g_7101987330;  // 0x7101987330
extern u32 g_7101987334;  // 0x7101987334
extern u32 g_7101987338;  // 0x7101987338
extern u32 g_710198733C;  // 0x710198733C
extern u32 g_7101987340;  // 0x7101987340
extern u32 g_7101987344;  // 0x7101987344
extern u32 g_7101987348;  // 0x7101987348
extern u32 g_710198734C;  // 0x710198734C
extern u32 g_7101987350;  // 0x7101987350
extern u32 g_7101987354;  // 0x7101987354
extern u32 g_7101987358;  // 0x7101987358
extern u32 g_710198735C;  // 0x710198735C
extern u32 g_7101987360;  // 0x7101987360
extern bool g_7101987364;  // 0x7101987364
void F_71009F9590(void*) __asm__("Fn_71009F9590");
void F_7100A7DDE0(void*) __asm__("Fn_7100A7DDE0");

// 0x71010B73C0
void Init_010B73C0() {
    g_7101987328 = 0;
    g_710198732C = 0x54484B41;
    g_7101987330 = 0x434F4D50;
    g_7101987334 = 0x54454D50;
    g_7101987338 = 0;
    g_710198733C = 0x41435456;
    g_7101987340 = 0x49435456;
    g_7101987344 = 0;
    g_7101987348 = 0x41435456;
    g_710198734C = 0x49435456;
    g_7101987350 = 0x5844454C;
    g_7101987354 = 0x4C414354;
    g_7101987358 = 0x54414354;
    g_710198735C = 0x41434D50;
    g_7101987360 = 0x49434D50;
    g_7101987364 = RegisterType(0x2582FB17, (const void*)&F_71009F9590,
                                (const void*)&F_7100A7DDE0);  // hot
}
