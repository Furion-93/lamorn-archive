// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019AC30C;  // 0x71019AC30C
extern u32 g_71019AC310;  // 0x71019AC310
extern u32 g_71019AC314;  // 0x71019AC314
extern u32 g_71019AC318;  // 0x71019AC318
extern u32 g_71019AC31C;  // 0x71019AC31C
extern u32 g_71019AC320;  // 0x71019AC320
extern u32 g_71019AC324;  // 0x71019AC324
extern u32 g_71019AC328;  // 0x71019AC328
extern u32 g_71019AC32C;  // 0x71019AC32C
extern u32 g_71019AC330;  // 0x71019AC330
extern u32 g_71019AC334;  // 0x71019AC334
extern u32 g_71019AC338;  // 0x71019AC338
extern u32 g_71019AC33C;  // 0x71019AC33C
extern u32 g_71019AC340;  // 0x71019AC340
extern u32 g_71019AC344;  // 0x71019AC344
extern bool g_71019AC348;  // 0x71019AC348
void F_7100C966C0(void*) __asm__("fn_7100C966C0");
void F_7100C967F0(void*) __asm__("fn_7100C967F0");

// 0x71011A77E0
void Init_011A77E0() {
    g_71019AC30C = 0;
    g_71019AC310 = 0x54484B41;
    g_71019AC314 = 0x434F4D50;
    g_71019AC318 = 0x54454D50;
    g_71019AC31C = 0;
    g_71019AC320 = 0x41435456;
    g_71019AC324 = 0x49435456;
    g_71019AC328 = 0;
    g_71019AC32C = 0x41435456;
    g_71019AC330 = 0x49435456;
    g_71019AC334 = 0x5844454C;
    g_71019AC338 = 0x4C414354;
    g_71019AC33C = 0x54414354;
    g_71019AC340 = 0x41434D50;
    g_71019AC344 = 0x49434D50;
    g_71019AC348 = RegisterType(0xC77399E9, (const void*)&F_7100C966C0,
                                (const void*)&F_7100C967F0);  // hot
}
