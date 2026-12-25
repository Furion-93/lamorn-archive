// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101885F70 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101885F84 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101885F98 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_7101885F68;  // 0x7101885F68
extern Obj_7101885F70 g_7101885F70;  // 0x7101885F70
extern Obj_7101885F84 g_7101885F84;  // 0x7101885F84
extern Obj_7101885F98 g_7101885F98;  // 0x7101885F98
extern u64a4 g_7101885FAC;  // 0x7101885FAC
extern Guid g_7101885FB8;  // 0x7101885FB8
extern f32 g_7101885F24;  // 0x7101885F24
extern f32 g_7101885F28;  // 0x7101885F28
extern u32 g_7101885F2C;  // 0x7101885F2C
extern u32 g_7101885F30;  // 0x7101885F30
extern u32 g_7101885F34;  // 0x7101885F34
extern u32 g_7101885F38;  // 0x7101885F38
extern u32 g_7101885F3C;  // 0x7101885F3C
extern u32 g_7101885F40;  // 0x7101885F40
extern u32 g_7101885F44;  // 0x7101885F44
extern u32 g_7101885F48;  // 0x7101885F48
extern u32 g_7101885F4C;  // 0x7101885F4C
extern u32 g_7101885F50;  // 0x7101885F50
extern u32 g_7101885F54;  // 0x7101885F54
extern u32 g_7101885F58;  // 0x7101885F58
extern u32 g_7101885F5C;  // 0x7101885F5C
extern u32 g_7101885F60;  // 0x7101885F60
extern u32 g_7101885F64;  // 0x7101885F64
extern u32 g_7101885FC8;  // 0x7101885FC8

void Init_00EC8110() {  // 0x7100EC8110
    g_7101885F24 = 0.1745329201221466f;
    g_7101885F28 = 0.0872664600610733f;
    g_7101885F2C = 0;
    g_7101885F30 = 0x54484B41;
    g_7101885F34 = 0x434F4D50;
    g_7101885F38 = 0x54454D50;
    g_7101885F3C = 0;
    g_7101885F40 = 0x41435456;
    g_7101885F44 = 0x49435456;
    g_7101885F48 = 0;
    g_7101885F4C = 0x41435456;
    g_7101885F50 = 0x49435456;
    g_7101885F54 = 0x5844454C;
    g_7101885F58 = 0x4C414354;
    g_7101885F5C = 0x54414354;
    g_7101885F60 = 0x41434D50;
    g_7101885F64 = 0x49434D50;
    g_7101885F68 = 0xFFFFFFFFFFFFFFFF;
    g_7101885F70.f_0 = 0xF1735348;
    g_7101885F70.f_4 = 0;
    g_7101885F70.f_C = 0;
    g_7101885F84.f_0 = 0x8E3F9FA5;
    g_7101885F84.f_4 = 0;
    g_7101885F84.f_C = 0;
    g_7101885F98.f_0 = 0x12D934F4;
    g_7101885F98.f_4 = 0;
    g_7101885F98.f_C = 0;
    g_7101885FAC = 0xFFFFFFFFFFFFFFFF;
    g_7101885FB8 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_7101885FC8 = 0;
}
