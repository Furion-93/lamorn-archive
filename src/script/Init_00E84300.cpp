// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_710187722C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101877240 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101877254 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_710187721C;  // 0x710187721C
extern Obj_710187722C g_710187722C;  // 0x710187722C
extern Obj_7101877240 g_7101877240;  // 0x7101877240
extern Obj_7101877254 g_7101877254;  // 0x7101877254
extern u64a4 g_7101877268;  // 0x7101877268
extern Guid g_7101877270;  // 0x7101877270
extern u32 g_71018771E0;  // 0x71018771E0
extern u32 g_71018771E4;  // 0x71018771E4
extern u32 g_71018771E8;  // 0x71018771E8
extern u32 g_71018771EC;  // 0x71018771EC
extern u32 g_71018771F0;  // 0x71018771F0
extern u32 g_71018771F4;  // 0x71018771F4
extern u32 g_71018771F8;  // 0x71018771F8
extern u32 g_71018771FC;  // 0x71018771FC
extern u32 g_7101877200;  // 0x7101877200
extern u32 g_7101877204;  // 0x7101877204
extern u32 g_7101877208;  // 0x7101877208
extern u32 g_710187720C;  // 0x710187720C
extern u32 g_7101877210;  // 0x7101877210
extern u32 g_7101877214;  // 0x7101877214
extern u32 g_7101877218;  // 0x7101877218
extern f32 g_7101877224;  // 0x7101877224
extern f32 g_7101877228;  // 0x7101877228
extern u32 g_7101877280;  // 0x7101877280

void Init_00E84300() {  // 0x7100E84300
    g_71018771E0 = 0;
    g_71018771E4 = 0x54484B41;
    g_71018771E8 = 0x434F4D50;
    g_71018771EC = 0x54454D50;
    g_71018771F0 = 0;
    g_71018771F4 = 0x41435456;
    g_71018771F8 = 0x49435456;
    g_71018771FC = 0;
    g_7101877200 = 0x41435456;
    g_7101877204 = 0x49435456;
    g_7101877208 = 0x5844454C;
    g_710187720C = 0x4C414354;
    g_7101877210 = 0x54414354;
    g_7101877214 = 0x41434D50;
    g_7101877218 = 0x49434D50;
    g_710187721C = 0xFFFFFFFFFFFFFFFF;
    g_7101877224 = 0.1745329201221466f;
    g_7101877228 = 0.0872664600610733f;
    g_710187722C.f_0 = 0xF1735348;
    g_710187722C.f_4 = 0;
    g_710187722C.f_C = 0;
    g_7101877240.f_0 = 0x8E3F9FA5;
    g_7101877240.f_4 = 0;
    g_7101877240.f_C = 0;
    g_7101877254.f_0 = 0x12D934F4;
    g_7101877254.f_4 = 0;
    g_7101877254.f_C = 0;
    g_7101877268 = 0xFFFFFFFFFFFFFFFF;
    g_7101877270 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_7101877280 = 0;
}
