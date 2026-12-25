// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71018F299C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018F29B0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018F29C4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018F29E0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_71018F299C g_71018F299C;  // 0x71018F299C
extern Obj_71018F29B0 g_71018F29B0;  // 0x71018F29B0
extern Obj_71018F29C4 g_71018F29C4;  // 0x71018F29C4
extern u64a4 g_71018F29D8;  // 0x71018F29D8
extern Obj_71018F29E0 g_71018F29E0;  // 0x71018F29E0
extern u64a4 g_71018F29F4;  // 0x71018F29F4
extern Guid g_71018F2A00;  // 0x71018F2A00
extern u32 g_71018F2958;  // 0x71018F2958
extern u32 g_71018F295C;  // 0x71018F295C
extern u32 g_71018F2960;  // 0x71018F2960
extern u32 g_71018F2964;  // 0x71018F2964
extern u32 g_71018F2968;  // 0x71018F2968
extern u32 g_71018F296C;  // 0x71018F296C
extern u32 g_71018F2970;  // 0x71018F2970
extern u32 g_71018F2974;  // 0x71018F2974
extern u32 g_71018F2978;  // 0x71018F2978
extern u32 g_71018F297C;  // 0x71018F297C
extern u32 g_71018F2980;  // 0x71018F2980
extern u32 g_71018F2984;  // 0x71018F2984
extern u32 g_71018F2988;  // 0x71018F2988
extern u32 g_71018F298C;  // 0x71018F298C
extern u32 g_71018F2990;  // 0x71018F2990
extern f32 g_71018F2994;  // 0x71018F2994
extern f32 g_71018F2998;  // 0x71018F2998
extern u32 g_71018F2A10;  // 0x71018F2A10
extern f32 g_71018F4634;  // 0x71018F4634
extern u32 g_71018F4638;  // 0x71018F4638
extern f32 g_71018F463C;  // 0x71018F463C
extern u32 g_71018F4640;  // 0x71018F4640
extern f32 g_71018F4644;  // 0x71018F4644
extern u32 g_71018F4648;  // 0x71018F4648

void Init_00F68670() {  // 0x7100F68670
    g_71018F2958 = 0;
    g_71018F295C = 0x54484B41;
    g_71018F2960 = 0x434F4D50;
    g_71018F2964 = 0x54454D50;
    g_71018F2968 = 0;
    g_71018F296C = 0x41435456;
    g_71018F2970 = 0x49435456;
    g_71018F2974 = 0;
    g_71018F2978 = 0x41435456;
    g_71018F297C = 0x49435456;
    g_71018F2980 = 0x5844454C;
    g_71018F2984 = 0x4C414354;
    g_71018F2988 = 0x54414354;
    g_71018F298C = 0x41434D50;
    g_71018F2990 = 0x49434D50;
    g_71018F2994 = 0.1745329201221466f;
    g_71018F2998 = 0.0872664600610733f;
    g_71018F299C.f_0 = 0xF1735348;
    g_71018F299C.f_4 = 0;
    g_71018F299C.f_C = 0;
    g_71018F29B0.f_0 = 0x8E3F9FA5;
    g_71018F29B0.f_4 = 0;
    g_71018F29B0.f_C = 0;
    g_71018F29C4.f_0 = 0x12D934F4;
    g_71018F29C4.f_4 = 0;
    g_71018F29C4.f_C = 0;
    g_71018F29D8 = 0xFFFFFFFFFFFFFFFF;
    g_71018F29E0.f_0 = 0x69D08E75;
    g_71018F29E0.f_4 = 0;
    g_71018F29E0.f_C = 0;
    g_71018F29F4 = 0xFFFFFFFFFFFFFFFF;
    g_71018F2A00 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_71018F2A10 = 0;
    g_71018F4634 = 0.9599310755729675f;
    g_71018F4638 = 0x60580895;
    g_71018F463C = -0.00011095005902461708f;
    g_71018F4640 = 0x95692F5F;
    g_71018F4644 = -0.40048691630363464f;
    g_71018F4648 = 0x22ADA8B9;
}
