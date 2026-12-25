// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_710198E344;  // 0x710198E344
extern u32 g_710198E348;  // 0x710198E348
extern u32 g_710198E34C;  // 0x710198E34C
extern u32 g_710198E350;  // 0x710198E350
extern u32 g_710198E354;  // 0x710198E354
extern u32 g_710198E358;  // 0x710198E358
extern u32 g_710198E35C;  // 0x710198E35C
extern u32 g_710198E360;  // 0x710198E360
extern u32 g_710198E364;  // 0x710198E364
extern u32 g_710198E368;  // 0x710198E368
extern u32 g_710198E36C;  // 0x710198E36C
extern u32 g_710198E370;  // 0x710198E370
extern u32 g_710198E374;  // 0x710198E374
extern u32 g_710198E378;  // 0x710198E378
extern u32 g_710198E37C;  // 0x710198E37C
extern bool g_710198E380;  // 0x710198E380
void F_71010F7580(void*) __asm__("Fn_71010F7580");
void F_71010F7620(void*) __asm__("Fn_71010F7620");

// 0x71010F81C0
void Init_010F81C0() {
    g_710198E344 = 0;
    g_710198E348 = 0x54484B41;
    g_710198E34C = 0x434F4D50;
    g_710198E350 = 0x54454D50;
    g_710198E354 = 0;
    g_710198E358 = 0x41435456;
    g_710198E35C = 0x49435456;
    g_710198E360 = 0;
    g_710198E364 = 0x41435456;
    g_710198E368 = 0x49435456;
    g_710198E36C = 0x5844454C;
    g_710198E370 = 0x4C414354;
    g_710198E374 = 0x54414354;
    g_710198E378 = 0x41434D50;
    g_710198E37C = 0x49434D50;
    g_710198E380 = RegisterType(0xBFE5B7E2, (const void*)&F_71010F7580,
                                (const void*)&F_71010F7620);  // hot
}
