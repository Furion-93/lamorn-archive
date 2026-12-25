// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019D0344 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019D0358 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019D036C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019D0384 {
    u16 f_0;
    u8 f_2;
    u8 pad_3[1];
    u64 f_4;
    u64 f_C;
    u64 f_14;
    u64 f_1C;
    u64 f_24;
    u64 f_2C;
    u64 f_34;
};

extern u64a4 g_71019D0300;  // 0x71019D0300
extern Obj_71019D0344 g_71019D0344;  // 0x71019D0344
extern Obj_71019D0358 g_71019D0358;  // 0x71019D0358
extern Obj_71019D036C g_71019D036C;  // 0x71019D036C
extern Obj_71019D0384 g_71019D0384;  // 0x71019D0384
extern u32 g_71019D0308;  // 0x71019D0308
extern u32 g_71019D030C;  // 0x71019D030C
extern u32 g_71019D0310;  // 0x71019D0310
extern u32 g_71019D0314;  // 0x71019D0314
extern u32 g_71019D0318;  // 0x71019D0318
extern u32 g_71019D031C;  // 0x71019D031C
extern u32 g_71019D0320;  // 0x71019D0320
extern u32 g_71019D0324;  // 0x71019D0324
extern u32 g_71019D0328;  // 0x71019D0328
extern u32 g_71019D032C;  // 0x71019D032C
extern u32 g_71019D0330;  // 0x71019D0330
extern u32 g_71019D0334;  // 0x71019D0334
extern u32 g_71019D0338;  // 0x71019D0338
extern u32 g_71019D033C;  // 0x71019D033C
extern u32 g_71019D0340;  // 0x71019D0340
extern f32 g_71019D0380;  // 0x71019D0380
extern const u8 g_71013D583C[];  // 0x71013D583C

void Init_011F11D0() {  // 0x71011F11D0
    g_71019D0308 = 0;
    g_71019D030C = 0x54484B41;
    g_71019D0300 = 0xFFFFFFFFFFFFFFFF;
    g_71019D0310 = 0x434F4D50;
    g_71019D0314 = 0x54454D50;
    g_71019D0318 = 0;
    g_71019D031C = 0x41435456;
    g_71019D0320 = 0x49435456;
    g_71019D0324 = 0;
    g_71019D0328 = 0x41435456;
    g_71019D032C = 0x49435456;
    g_71019D0330 = 0x5844454C;
    g_71019D0334 = 0x4C414354;
    g_71019D0338 = 0x54414354;
    g_71019D033C = 0x41434D50;
    g_71019D0340 = 0x49434D50;
    g_71019D0344.f_0 = 0xF1735348;
    g_71019D0344.f_4 = 0;
    g_71019D0344.f_C = 0;
    g_71019D0358.f_0 = 0x8E3F9FA5;
    g_71019D0358.f_4 = 0;
    g_71019D0358.f_C = 0;
    g_71019D036C.f_0 = 0x12D934F4;
    g_71019D036C.f_4 = 0;
    g_71019D036C.f_C = 0;
    g_71019D0380 = 1.7777777910232544f;
    g_71019D0384.f_4 = *(const u64*)(g_71013D583C + 16);
    g_71019D0384.f_0 = 0;
    g_71019D0384.f_2 = 0;
    g_71019D0384.f_C = *(const u64*)(g_71013D583C + 24);
    g_71019D0384.f_14 = *(const u64*)(g_71013D583C + 0);
    g_71019D0384.f_1C = *(const u64*)(g_71013D583C + 8);
    g_71019D0384.f_24 = 0;
    g_71019D0384.f_2C = 0;
    g_71019D0384.f_34 = 0;
}

