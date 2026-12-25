// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71018B31C4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018B31D8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018B31EC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018B3208 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_71018B31BC;  // 0x71018B31BC
extern Obj_71018B31C4 g_71018B31C4;  // 0x71018B31C4
extern Obj_71018B31D8 g_71018B31D8;  // 0x71018B31D8
extern Obj_71018B31EC g_71018B31EC;  // 0x71018B31EC
extern Obj_71018B3208 g_71018B3208;  // 0x71018B3208
extern u64a4 g_71018B4E40;  // 0x71018B4E40
extern Guid g_71018B4E48;  // 0x71018B4E48
extern u32 g_71018B3180;  // 0x71018B3180
extern u32 g_71018B3184;  // 0x71018B3184
extern u32 g_71018B3188;  // 0x71018B3188
extern u32 g_71018B318C;  // 0x71018B318C
extern u32 g_71018B3190;  // 0x71018B3190
extern u32 g_71018B3194;  // 0x71018B3194
extern u32 g_71018B3198;  // 0x71018B3198
extern u32 g_71018B319C;  // 0x71018B319C
extern u32 g_71018B31A0;  // 0x71018B31A0
extern u32 g_71018B31A4;  // 0x71018B31A4
extern u32 g_71018B31A8;  // 0x71018B31A8
extern u32 g_71018B31AC;  // 0x71018B31AC
extern u32 g_71018B31B0;  // 0x71018B31B0
extern u32 g_71018B31B4;  // 0x71018B31B4
extern u32 g_71018B31B8;  // 0x71018B31B8
extern f32 g_71018B3200;  // 0x71018B3200
extern f32 g_71018B3204;  // 0x71018B3204
extern u32 g_71018B321C;  // 0x71018B321C
extern u32 g_71018B4E58;  // 0x71018B4E58
extern u32 g_71018B4E5C;  // 0x71018B4E5C

void Init_00F1A2D0() {  // 0x7100F1A2D0
    g_71018B3180 = 0;
    g_71018B3184 = 0x54484B41;
    g_71018B3188 = 0x434F4D50;
    g_71018B318C = 0x54454D50;
    g_71018B3190 = 0;
    g_71018B3194 = 0x41435456;
    g_71018B3198 = 0x49435456;
    g_71018B319C = 0;
    g_71018B31A0 = 0x41435456;
    g_71018B31A4 = 0x49435456;
    g_71018B31A8 = 0x5844454C;
    g_71018B31AC = 0x4C414354;
    g_71018B31B0 = 0x54414354;
    g_71018B31B4 = 0x41434D50;
    g_71018B31B8 = 0x49434D50;
    g_71018B31BC = 0xFFFFFFFFFFFFFFFF;
    g_71018B31C4.f_0 = 0xF1735348;
    g_71018B31C4.f_4 = 0;
    g_71018B31C4.f_C = 0;
    g_71018B31D8.f_0 = 0x8E3F9FA5;
    g_71018B31D8.f_4 = 0;
    g_71018B31D8.f_C = 0;
    g_71018B31EC.f_0 = 0x12D934F4;
    g_71018B31EC.f_4 = 0;
    g_71018B31EC.f_C = 0;
    g_71018B3200 = 0.1745329201221466f;
    g_71018B3204 = 0.0872664600610733f;
    g_71018B3208.f_0 = 0x69D08E75;
    g_71018B3208.f_4 = 0;
    g_71018B3208.f_C = 0;
    g_71018B321C = 0;
    g_71018B4E40 = 0xFFFFFFFFFFFFFFFF;
    g_71018B4E48 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_71018B4E58 = 0xE703B5EC;
    g_71018B4E5C = 0xDBE433F7;
}
