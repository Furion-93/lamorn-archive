// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_7101997038;  // 0x7101997038
extern u32 g_7101996FFC;  // 0x7101996FFC
extern u32 g_7101997000;  // 0x7101997000
extern u32 g_7101997004;  // 0x7101997004
extern u32 g_7101997008;  // 0x7101997008
extern u32 g_710199700C;  // 0x710199700C
extern u32 g_7101997010;  // 0x7101997010
extern u32 g_7101997014;  // 0x7101997014
extern u32 g_7101997018;  // 0x7101997018
extern u32 g_710199701C;  // 0x710199701C
extern u32 g_7101997020;  // 0x7101997020
extern u32 g_7101997024;  // 0x7101997024
extern u32 g_7101997028;  // 0x7101997028
extern u32 g_710199702C;  // 0x710199702C
extern u32 g_7101997030;  // 0x7101997030
extern u32 g_7101997034;  // 0x7101997034
extern bool g_7101997040;  // 0x7101997040
void F_7100C7A8A0(void*) __asm__("fn_7100C7A8A0");
void F_7100C7A9E0(void*) __asm__("fn_7100C7A9E0");

// 0x710112CC20
void Init_0112CC20() {
    g_7101996FFC = 0;
    g_7101997000 = 0x54484B41;
    g_7101997004 = 0x434F4D50;
    g_7101997008 = 0x54454D50;
    g_710199700C = 0;
    g_7101997010 = 0x41435456;
    g_7101997014 = 0x49435456;
    g_7101997018 = 0;
    g_710199701C = 0x41435456;
    g_7101997020 = 0x49435456;
    g_7101997024 = 0x5844454C;
    g_7101997028 = 0x4C414354;
    g_710199702C = 0x54414354;
    g_7101997030 = 0x41434D50;
    g_7101997034 = 0x49434D50;
    g_7101997038 = 0xFFFFFFFFFFFFFFFF;
    g_7101997040 = RegisterType(0x2C408D6B, (const void*)&F_7100C7A8A0,
                                (const void*)&F_7100C7A9E0);  // hot
}
