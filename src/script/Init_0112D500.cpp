// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019970DC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019970F0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101997104 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_71019970CC;  // 0x71019970CC
extern u64a4 g_71019970D4;  // 0x71019970D4
extern Obj_71019970DC g_71019970DC;  // 0x71019970DC
extern Obj_71019970F0 g_71019970F0;  // 0x71019970F0
extern Obj_7101997104 g_7101997104;  // 0x7101997104
extern Guid g_7101997118;  // 0x7101997118
extern u32 g_7101997090;  // 0x7101997090
extern u32 g_7101997094;  // 0x7101997094
extern u32 g_7101997098;  // 0x7101997098
extern u32 g_710199709C;  // 0x710199709C
extern u32 g_71019970A0;  // 0x71019970A0
extern u32 g_71019970A4;  // 0x71019970A4
extern u32 g_71019970A8;  // 0x71019970A8
extern u32 g_71019970AC;  // 0x71019970AC
extern u32 g_71019970B0;  // 0x71019970B0
extern u32 g_71019970B4;  // 0x71019970B4
extern u32 g_71019970B8;  // 0x71019970B8
extern u32 g_71019970BC;  // 0x71019970BC
extern u32 g_71019970C0;  // 0x71019970C0
extern u32 g_71019970C4;  // 0x71019970C4
extern u32 g_71019970C8;  // 0x71019970C8
extern u32 g_7101997128;  // 0x7101997128

void Init_0112D500() {  // 0x710112D500
    g_7101997090 = 0;
    g_7101997094 = 0x54484B41;
    g_7101997098 = 0x434F4D50;
    g_710199709C = 0x54454D50;
    g_71019970A0 = 0;
    g_71019970A4 = 0x41435456;
    g_71019970A8 = 0x49435456;
    g_71019970AC = 0;
    g_71019970B0 = 0x41435456;
    g_71019970B4 = 0x49435456;
    g_71019970B8 = 0x5844454C;
    g_71019970BC = 0x4C414354;
    g_71019970C0 = 0x54414354;
    g_71019970C4 = 0x41434D50;
    g_71019970C8 = 0x49434D50;
    g_71019970CC = 0xFFFFFFFFFFFFFFFF;
    g_71019970D4 = 0xFFFFFFFFFFFFFFFF;
    g_71019970DC.f_C = 0;
    g_71019970DC.f_0 = 0xF1735348;
    g_71019970DC.f_4 = 0;
    g_71019970F0.f_C = 0;
    g_71019970F0.f_0 = 0x8E3F9FA5;
    g_71019970F0.f_4 = 0;
    g_7101997104.f_C = 0;
    g_7101997104.f_0 = 0x12D934F4;
    g_7101997104.f_4 = 0;
    g_7101997118 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_7101997128 = 0;
}
