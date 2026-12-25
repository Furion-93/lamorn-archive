// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_710198E304;  // 0x710198E304
extern u32 g_710198E308;  // 0x710198E308
extern u32 g_710198E30C;  // 0x710198E30C
extern u32 g_710198E310;  // 0x710198E310
extern u32 g_710198E314;  // 0x710198E314
extern u32 g_710198E318;  // 0x710198E318
extern u32 g_710198E31C;  // 0x710198E31C
extern u32 g_710198E320;  // 0x710198E320
extern u32 g_710198E324;  // 0x710198E324
extern u32 g_710198E328;  // 0x710198E328
extern u32 g_710198E32C;  // 0x710198E32C
extern u32 g_710198E330;  // 0x710198E330
extern u32 g_710198E334;  // 0x710198E334
extern u32 g_710198E338;  // 0x710198E338
extern u32 g_710198E33C;  // 0x710198E33C
extern bool g_710198E340;  // 0x710198E340
void F_71010F69F0(void*) __asm__("Fn_71010F69F0");
void F_71010F6A90(void*) __asm__("Fn_71010F6A90");

// 0x71010F73F0
void Init_010F73F0() {
    g_710198E304 = 0;
    g_710198E308 = 0x54484B41;
    g_710198E30C = 0x434F4D50;
    g_710198E310 = 0x54454D50;
    g_710198E314 = 0;
    g_710198E318 = 0x41435456;
    g_710198E31C = 0x49435456;
    g_710198E320 = 0;
    g_710198E324 = 0x41435456;
    g_710198E328 = 0x49435456;
    g_710198E32C = 0x5844454C;
    g_710198E330 = 0x4C414354;
    g_710198E334 = 0x54414354;
    g_710198E338 = 0x41434D50;
    g_710198E33C = 0x49434D50;
    g_710198E340 = RegisterType(0xCE80AAF5, (const void*)&F_71010F69F0,
                                (const void*)&F_71010F6A90);  // hot
}
