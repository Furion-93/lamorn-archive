// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019DB1C0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019DB1D4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019DB1E8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019DB1FC {
    u64 f_0;
    u64 f_8;
    u32 f_10;
};

extern u64a4 g_71019DB1B8;  // 0x71019DB1B8
extern Obj_71019DB1C0 g_71019DB1C0;  // 0x71019DB1C0
extern Obj_71019DB1D4 g_71019DB1D4;  // 0x71019DB1D4
extern Obj_71019DB1E8 g_71019DB1E8;  // 0x71019DB1E8
extern Obj_71019DB1FC g_71019DB1FC;  // 0x71019DB1FC
extern u32 g_71019DB17C;  // 0x71019DB17C
extern u32 g_71019DB180;  // 0x71019DB180
extern u32 g_71019DB184;  // 0x71019DB184
extern u32 g_71019DB188;  // 0x71019DB188
extern u32 g_71019DB18C;  // 0x71019DB18C
extern u32 g_71019DB190;  // 0x71019DB190
extern u32 g_71019DB194;  // 0x71019DB194
extern u32 g_71019DB198;  // 0x71019DB198
extern u32 g_71019DB19C;  // 0x71019DB19C
extern u32 g_71019DB1A0;  // 0x71019DB1A0
extern u32 g_71019DB1A4;  // 0x71019DB1A4
extern u32 g_71019DB1A8;  // 0x71019DB1A8
extern u32 g_71019DB1AC;  // 0x71019DB1AC
extern u32 g_71019DB1B0;  // 0x71019DB1B0
extern u32 g_71019DB1B4;  // 0x71019DB1B4

void Init_011FEBC0() {  // 0x71011FEBC0
    g_71019DB17C = 0;
    g_71019DB180 = 0x54484B41;
    g_71019DB184 = 0x434F4D50;
    g_71019DB188 = 0x54454D50;
    g_71019DB18C = 0;
    g_71019DB190 = 0x41435456;
    g_71019DB194 = 0x49435456;
    g_71019DB198 = 0;
    g_71019DB19C = 0x41435456;
    g_71019DB1A0 = 0x49435456;
    g_71019DB1A4 = 0x5844454C;
    g_71019DB1A8 = 0x4C414354;
    g_71019DB1AC = 0x54414354;
    g_71019DB1B0 = 0x41434D50;
    g_71019DB1B4 = 0x49434D50;
    g_71019DB1B8 = 0xFFFFFFFFFFFFFFFF;
    g_71019DB1C0.f_0 = 0x269A4475;
    g_71019DB1C0.f_4 = 0;
    g_71019DB1C0.f_C = 0;
    g_71019DB1D4.f_0 = 0xF67BFF7F;
    g_71019DB1D4.f_4 = 0;
    g_71019DB1D4.f_C = 0;
    g_71019DB1E8.f_0 = 0x1844B328;
    g_71019DB1E8.f_4 = 0;
    g_71019DB1E8.f_C = 0;
    __builtin_memcpy(&g_71019DB1FC, ((const u8*)&g_71019DB1D4), 20);
}

