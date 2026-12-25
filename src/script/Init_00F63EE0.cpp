// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71018EEF0C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018EEF20 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018EEF34 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018EEF48 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_71018EEF0C g_71018EEF0C;  // 0x71018EEF0C
extern Obj_71018EEF20 g_71018EEF20;  // 0x71018EEF20
extern Obj_71018EEF34 g_71018EEF34;  // 0x71018EEF34
extern Obj_71018EEF48 g_71018EEF48;  // 0x71018EEF48
extern u64a4 g_71018EEF5C;  // 0x71018EEF5C
extern u64a4 g_71018EEF64;  // 0x71018EEF64
extern Guid g_71018EEF70;  // 0x71018EEF70
extern u32 g_71018EEEC8;  // 0x71018EEEC8
extern u32 g_71018EEECC;  // 0x71018EEECC
extern u32 g_71018EEED0;  // 0x71018EEED0
extern u32 g_71018EEED4;  // 0x71018EEED4
extern u32 g_71018EEED8;  // 0x71018EEED8
extern u32 g_71018EEEDC;  // 0x71018EEEDC
extern u32 g_71018EEEE0;  // 0x71018EEEE0
extern u32 g_71018EEEE4;  // 0x71018EEEE4
extern u32 g_71018EEEE8;  // 0x71018EEEE8
extern u32 g_71018EEEEC;  // 0x71018EEEEC
extern u32 g_71018EEEF0;  // 0x71018EEEF0
extern u32 g_71018EEEF4;  // 0x71018EEEF4
extern u32 g_71018EEEF8;  // 0x71018EEEF8
extern u32 g_71018EEEFC;  // 0x71018EEEFC
extern u32 g_71018EEF00;  // 0x71018EEF00
extern f32 g_71018EEF04;  // 0x71018EEF04
extern f32 g_71018EEF08;  // 0x71018EEF08
extern u32 g_71018EEF80;  // 0x71018EEF80
extern u32 g_71018F0BA4;  // 0x71018F0BA4
extern f32 g_71018F0BA8;  // 0x71018F0BA8
extern u32 g_71018F0BAC;  // 0x71018F0BAC
extern u32 g_71018F0BB0;  // 0x71018F0BB0
extern f32 g_71018F0BB4;  // 0x71018F0BB4
extern u32 g_71018F0BB8;  // 0x71018F0BB8
extern u32 g_71018F0BBC;  // 0x71018F0BBC
extern u32 g_71018F0BC0;  // 0x71018F0BC0
extern u32 g_71018F0BC4;  // 0x71018F0BC4
extern u32 g_71018F0BC8;  // 0x71018F0BC8

void Init_00F63EE0() {  // 0x7100F63EE0
    g_71018EEEC8 = 0;
    g_71018EEECC = 0x54484B41;
    g_71018EEED0 = 0x434F4D50;
    g_71018EEED4 = 0x54454D50;
    g_71018EEED8 = 0;
    g_71018EEEDC = 0x41435456;
    g_71018EEEE0 = 0x49435456;
    g_71018EEEE4 = 0;
    g_71018EEEE8 = 0x41435456;
    g_71018EEEEC = 0x49435456;
    g_71018EEEF0 = 0x5844454C;
    g_71018EEEF4 = 0x4C414354;
    g_71018EEEF8 = 0x54414354;
    g_71018EEEFC = 0x41434D50;
    g_71018EEF00 = 0x49434D50;
    g_71018EEF04 = 0.1745329201221466f;
    g_71018EEF08 = 0.0872664600610733f;
    g_71018EEF0C.f_0 = 0xF1735348;
    g_71018EEF0C.f_4 = 0;
    g_71018EEF0C.f_C = 0;
    g_71018EEF20.f_0 = 0x8E3F9FA5;
    g_71018EEF20.f_4 = 0;
    g_71018EEF20.f_C = 0;
    g_71018EEF34.f_0 = 0x12D934F4;
    g_71018EEF34.f_4 = 0;
    g_71018EEF34.f_C = 0;
    g_71018EEF48.f_0 = 0x69D08E75;
    g_71018EEF48.f_4 = 0;
    g_71018EEF48.f_C = 0;
    g_71018EEF5C = 0xFFFFFFFFFFFFFFFF;
    g_71018EEF64 = 0xFFFFFFFFFFFFFFFF;
    g_71018EEF70 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_71018EEF80 = 0;
    g_71018F0BA4 = 0x90436015;
    g_71018F0BA8 = 11802207.0f;
    g_71018F0BAC = 0x79607DE6;
    g_71018F0BB0 = 0xFDF73054;
    g_71018F0BB4 = -2.2368527424987406e-05f;
    g_71018F0BB8 = 0x807BB3A6;
    g_71018F0BBC = 0x9A1082C6;
    g_71018F0BC0 = 0xEA87B851;
    g_71018F0BC4 = 0x1BF8CDED;
    g_71018F0BC8 = 0x25ECC130;
}
