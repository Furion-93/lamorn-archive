// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_7101A8EEA0;  // 0x7101A8EEA0
extern u32 g_7101A8EE64;  // 0x7101A8EE64
extern u32 g_7101A8EE68;  // 0x7101A8EE68
extern u32 g_7101A8EE6C;  // 0x7101A8EE6C
extern u32 g_7101A8EE70;  // 0x7101A8EE70
extern u32 g_7101A8EE74;  // 0x7101A8EE74
extern u32 g_7101A8EE78;  // 0x7101A8EE78
extern u32 g_7101A8EE7C;  // 0x7101A8EE7C
extern u32 g_7101A8EE80;  // 0x7101A8EE80
extern u32 g_7101A8EE84;  // 0x7101A8EE84
extern u32 g_7101A8EE88;  // 0x7101A8EE88
extern u32 g_7101A8EE8C;  // 0x7101A8EE8C
extern u32 g_7101A8EE90;  // 0x7101A8EE90
extern u32 g_7101A8EE94;  // 0x7101A8EE94
extern u32 g_7101A8EE98;  // 0x7101A8EE98
extern u32 g_7101A8EE9C;  // 0x7101A8EE9C
extern bool g_7101A8EEA8;  // 0x7101A8EEA8
void F_710093F670(void*) __asm__("Fn_710093F670");
void F_71008EE2D0(void*) __asm__("Fn_71008EE2D0");

// 0x7101307B40
void Init_01307B40() {
    g_7101A8EE64 = 0;
    g_7101A8EE68 = 0x54484B41;
    g_7101A8EE6C = 0x434F4D50;
    g_7101A8EE70 = 0x54454D50;
    g_7101A8EE74 = 0;
    g_7101A8EE78 = 0x41435456;
    g_7101A8EE7C = 0x49435456;
    g_7101A8EE80 = 0;
    g_7101A8EE84 = 0x41435456;
    g_7101A8EE88 = 0x49435456;
    g_7101A8EE8C = 0x5844454C;
    g_7101A8EE90 = 0x4C414354;
    g_7101A8EE94 = 0x54414354;
    g_7101A8EE98 = 0x41434D50;
    g_7101A8EE9C = 0x49434D50;
    g_7101A8EEA0 = 0xFFFFFFFFFFFFFFFF;
    g_7101A8EEA8 = RegisterLocalType(0x9667AE5B, (const void*)&F_710093F670,
                                     (const void*)&F_71008EE2D0);  // hot
}
