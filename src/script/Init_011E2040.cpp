// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019CAB58 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019CAB6C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019CAB80 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_71019CAB50;  // 0x71019CAB50
extern Obj_71019CAB58 g_71019CAB58;  // 0x71019CAB58
extern Obj_71019CAB6C g_71019CAB6C;  // 0x71019CAB6C
extern Obj_71019CAB80 g_71019CAB80;  // 0x71019CAB80
extern u64a4 g_71019CAB94;  // 0x71019CAB94
extern Guid g_71019CABA0;  // 0x71019CABA0
extern f32 g_71019CAB0C;  // 0x71019CAB0C
extern f32 g_71019CAB10;  // 0x71019CAB10
extern u32 g_71019CAB14;  // 0x71019CAB14
extern u32 g_71019CAB18;  // 0x71019CAB18
extern u32 g_71019CAB1C;  // 0x71019CAB1C
extern u32 g_71019CAB20;  // 0x71019CAB20
extern u32 g_71019CAB24;  // 0x71019CAB24
extern u32 g_71019CAB28;  // 0x71019CAB28
extern u32 g_71019CAB2C;  // 0x71019CAB2C
extern u32 g_71019CAB30;  // 0x71019CAB30
extern u32 g_71019CAB34;  // 0x71019CAB34
extern u32 g_71019CAB38;  // 0x71019CAB38
extern u32 g_71019CAB3C;  // 0x71019CAB3C
extern u32 g_71019CAB40;  // 0x71019CAB40
extern u32 g_71019CAB44;  // 0x71019CAB44
extern u32 g_71019CAB48;  // 0x71019CAB48
extern u32 g_71019CAB4C;  // 0x71019CAB4C
extern u32 g_71019CABB0;  // 0x71019CABB0

void Init_011E2040() {  // 0x71011E2040
    g_71019CAB0C = 0.1745329201221466f;
    g_71019CAB10 = 0.0872664600610733f;
    g_71019CAB14 = 0;
    g_71019CAB18 = 0x54484B41;
    g_71019CAB1C = 0x434F4D50;
    g_71019CAB20 = 0x54454D50;
    g_71019CAB24 = 0;
    g_71019CAB28 = 0x41435456;
    g_71019CAB2C = 0x49435456;
    g_71019CAB30 = 0;
    g_71019CAB34 = 0x41435456;
    g_71019CAB38 = 0x49435456;
    g_71019CAB3C = 0x5844454C;
    g_71019CAB40 = 0x4C414354;
    g_71019CAB44 = 0x54414354;
    g_71019CAB48 = 0x41434D50;
    g_71019CAB4C = 0x49434D50;
    g_71019CAB50 = 0xFFFFFFFFFFFFFFFF;
    g_71019CAB58.f_0 = 0xF1735348;
    g_71019CAB58.f_4 = 0;
    g_71019CAB58.f_C = 0;
    g_71019CAB6C.f_0 = 0x8E3F9FA5;
    g_71019CAB6C.f_4 = 0;
    g_71019CAB6C.f_C = 0;
    g_71019CAB80.f_0 = 0x12D934F4;
    g_71019CAB80.f_4 = 0;
    g_71019CAB80.f_C = 0;
    g_71019CAB94 = 0xFFFFFFFFFFFFFFFF;
    g_71019CABA0 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_71019CABB0 = 0;
}
