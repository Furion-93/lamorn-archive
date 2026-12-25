// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019D02C8 {
    u64 f_0;
    u64 f_8;
    u32 f_10;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019D02DC {
    u64 f_0;
    u64 f_8;
    u32 f_10;
};

extern Obj_71019D02C8 g_71019D02C8;  // 0x71019D02C8
extern Obj_71019D02DC g_71019D02DC;  // 0x71019D02DC
extern u32 g_71019D028C;  // 0x71019D028C
extern u32 g_71019D0290;  // 0x71019D0290
extern u32 g_71019D0294;  // 0x71019D0294
extern u32 g_71019D0298;  // 0x71019D0298
extern u32 g_71019D029C;  // 0x71019D029C
extern u32 g_71019D02A0;  // 0x71019D02A0
extern u32 g_71019D02A4;  // 0x71019D02A4
extern u32 g_71019D02A8;  // 0x71019D02A8
extern u32 g_71019D02AC;  // 0x71019D02AC
extern u32 g_71019D02B0;  // 0x71019D02B0
extern u32 g_71019D02B4;  // 0x71019D02B4
extern u32 g_71019D02B8;  // 0x71019D02B8
extern u32 g_71019D02BC;  // 0x71019D02BC
extern u32 g_71019D02C0;  // 0x71019D02C0
extern u32 g_71019D02C4;  // 0x71019D02C4
extern const u8 g_71019D03C0[];  // 0x71019D03C0

void Init_011F0D80() {  // 0x71011F0D80
    g_71019D028C = 0;
    g_71019D0290 = 0x54484B41;
    g_71019D0294 = 0x434F4D50;
    g_71019D0298 = 0x54454D50;
    g_71019D029C = 0;
    g_71019D02A0 = 0x41435456;
    g_71019D02A4 = 0x49435456;
    g_71019D02A8 = 0;
    g_71019D02AC = 0x41435456;
    g_71019D02B0 = 0x49435456;
    g_71019D02B4 = 0x5844454C;
    g_71019D02B8 = 0x4C414354;
    g_71019D02BC = 0x54414354;
    g_71019D02C0 = 0x41434D50;
    g_71019D02C4 = 0x49434D50;
    __builtin_memcpy(&g_71019D02DC, g_71019D03C0, 20);
    __builtin_memcpy(&g_71019D02C8, g_71019D03C0, 20);
}

