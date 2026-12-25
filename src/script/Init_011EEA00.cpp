// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019CE560 {
    u64 f_0;
    u32 f_8;
};

extern Obj_71019CE560 g_71019CE560;  // 0x71019CE560
extern u32 g_71019CE524;  // 0x71019CE524
extern u32 g_71019CE528;  // 0x71019CE528
extern u32 g_71019CE52C;  // 0x71019CE52C
extern u32 g_71019CE530;  // 0x71019CE530
extern u32 g_71019CE534;  // 0x71019CE534
extern u32 g_71019CE538;  // 0x71019CE538
extern u32 g_71019CE53C;  // 0x71019CE53C
extern u32 g_71019CE540;  // 0x71019CE540
extern u32 g_71019CE544;  // 0x71019CE544
extern u32 g_71019CE54C;  // 0x71019CE54C
extern u32 g_71019CE550;  // 0x71019CE550
extern u32 g_71019CE548;  // 0x71019CE548
extern u32 g_71019CE554;  // 0x71019CE554
extern u32 g_71019CE558;  // 0x71019CE558
extern u32 g_71019CE55C;  // 0x71019CE55C
extern f32 g_71019CE56C;  // 0x71019CE56C
extern const u8 g_71013BFAC4[];  // 0x71013BFAC4

void Init_011EEA00() {  // 0x71011EEA00
    g_71019CE524 = 0;
    g_71019CE528 = 0x54484B41;
    g_71019CE52C = 0x434F4D50;
    g_71019CE530 = 0x54454D50;
    g_71019CE534 = 0;
    g_71019CE538 = 0x41435456;
    g_71019CE53C = 0x49435456;
    g_71019CE540 = 0;
    g_71019CE544 = 0x41435456;
    g_71019CE54C = 0x5844454C;
    g_71019CE550 = 0x4C414354;
    g_71019CE548 = 0x49435456;
    g_71019CE554 = 0x54414354;
    g_71019CE558 = 0x41434D50;
    g_71019CE55C = 0x49434D50;
    __builtin_memcpy(&g_71019CE560, g_71013BFAC4, 12);
    g_71019CE56C = 1.0f;
}

