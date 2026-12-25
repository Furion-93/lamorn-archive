// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71018A0C7C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018A0C90 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018A0CA4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_71018A0C30;  // 0x71018A0C30
extern u64a4 g_71018A0C74;  // 0x71018A0C74
extern Obj_71018A0C7C g_71018A0C7C;  // 0x71018A0C7C
extern Obj_71018A0C90 g_71018A0C90;  // 0x71018A0C90
extern Obj_71018A0CA4 g_71018A0CA4;  // 0x71018A0CA4
extern Guid g_71018A0CB8;  // 0x71018A0CB8
extern f32 g_71018A0C28;  // 0x71018A0C28
extern f32 g_71018A0C2C;  // 0x71018A0C2C
extern u32 g_71018A0C38;  // 0x71018A0C38
extern u32 g_71018A0C3C;  // 0x71018A0C3C
extern u32 g_71018A0C40;  // 0x71018A0C40
extern u32 g_71018A0C44;  // 0x71018A0C44
extern u32 g_71018A0C48;  // 0x71018A0C48
extern u32 g_71018A0C4C;  // 0x71018A0C4C
extern u32 g_71018A0C50;  // 0x71018A0C50
extern u32 g_71018A0C54;  // 0x71018A0C54
extern u32 g_71018A0C58;  // 0x71018A0C58
extern u32 g_71018A0C5C;  // 0x71018A0C5C
extern u32 g_71018A0C60;  // 0x71018A0C60
extern u32 g_71018A0C64;  // 0x71018A0C64
extern u32 g_71018A0C68;  // 0x71018A0C68
extern u32 g_71018A0C6C;  // 0x71018A0C6C
extern u32 g_71018A0C70;  // 0x71018A0C70
extern u32 g_71018A0CC8;  // 0x71018A0CC8

void Init_00EFC6B0() {  // 0x7100EFC6B0
    g_71018A0C28 = 0.1745329201221466f;
    g_71018A0C2C = 0.0872664600610733f;
    g_71018A0C30 = 0xFFFFFFFFFFFFFFFF;
    g_71018A0C38 = 0;
    g_71018A0C3C = 0x54484B41;
    g_71018A0C40 = 0x434F4D50;
    g_71018A0C44 = 0x54454D50;
    g_71018A0C48 = 0;
    g_71018A0C4C = 0x41435456;
    g_71018A0C50 = 0x49435456;
    g_71018A0C54 = 0;
    g_71018A0C58 = 0x41435456;
    g_71018A0C5C = 0x49435456;
    g_71018A0C60 = 0x5844454C;
    g_71018A0C64 = 0x4C414354;
    g_71018A0C68 = 0x54414354;
    g_71018A0C6C = 0x41434D50;
    g_71018A0C70 = 0x49434D50;
    g_71018A0C74 = 0xFFFFFFFFFFFFFFFF;
    g_71018A0C7C.f_0 = 0xF1735348;
    g_71018A0C7C.f_4 = 0;
    g_71018A0C7C.f_C = 0;
    g_71018A0C90.f_0 = 0x8E3F9FA5;
    g_71018A0C90.f_4 = 0;
    g_71018A0C90.f_C = 0;
    g_71018A0CA4.f_0 = 0x12D934F4;
    g_71018A0CA4.f_4 = 0;
    g_71018A0CA4.f_C = 0;
    g_71018A0CB8 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_71018A0CC8 = 0;
}
