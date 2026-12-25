// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71018DAEE8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018DAF04 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018DAF18 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018DAF2C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_71018DAEE0;  // 0x71018DAEE0
extern Obj_71018DAEE8 g_71018DAEE8;  // 0x71018DAEE8
extern u64a4 g_71018DAEFC;  // 0x71018DAEFC
extern Obj_71018DAF04 g_71018DAF04;  // 0x71018DAF04
extern Obj_71018DAF18 g_71018DAF18;  // 0x71018DAF18
extern Obj_71018DAF2C g_71018DAF2C;  // 0x71018DAF2C
extern Guid g_71018DAF40;  // 0x71018DAF40
extern u32 g_71018DAEA4;  // 0x71018DAEA4
extern u32 g_71018DAEA8;  // 0x71018DAEA8
extern u32 g_71018DAEAC;  // 0x71018DAEAC
extern u32 g_71018DAEB0;  // 0x71018DAEB0
extern u32 g_71018DAEB4;  // 0x71018DAEB4
extern u32 g_71018DAEB8;  // 0x71018DAEB8
extern u32 g_71018DAEBC;  // 0x71018DAEBC
extern u32 g_71018DAEC0;  // 0x71018DAEC0
extern u32 g_71018DAEC4;  // 0x71018DAEC4
extern u32 g_71018DAEC8;  // 0x71018DAEC8
extern u32 g_71018DAECC;  // 0x71018DAECC
extern u32 g_71018DAED0;  // 0x71018DAED0
extern u32 g_71018DAED4;  // 0x71018DAED4
extern u32 g_71018DAED8;  // 0x71018DAED8
extern u32 g_71018DAEDC;  // 0x71018DAEDC
extern u32 g_71018DAF50;  // 0x71018DAF50
extern u32 g_71018DCB74;  // 0x71018DCB74

void Init_00F4EDB0() {  // 0x7100F4EDB0
    g_71018DAEA4 = 0;
    g_71018DAEA8 = 0x54484B41;
    g_71018DAEAC = 0x434F4D50;
    g_71018DAEB0 = 0x54454D50;
    g_71018DAEB4 = 0;
    g_71018DAEB8 = 0x41435456;
    g_71018DAEBC = 0x49435456;
    g_71018DAEC0 = 0;
    g_71018DAEC4 = 0x41435456;
    g_71018DAEC8 = 0x49435456;
    g_71018DAECC = 0x5844454C;
    g_71018DAED0 = 0x4C414354;
    g_71018DAED4 = 0x54414354;
    g_71018DAED8 = 0x41434D50;
    g_71018DAEDC = 0x49434D50;
    g_71018DAEE0 = 0xFFFFFFFFFFFFFFFF;
    g_71018DAEE8.f_0 = 0x69D08E75;
    g_71018DAEE8.f_4 = 0;
    g_71018DAEE8.f_C = 0;
    g_71018DAEFC = 0xFFFFFFFFFFFFFFFF;
    g_71018DAF04.f_0 = 0xF1735348;
    g_71018DAF04.f_4 = 0;
    g_71018DAF04.f_C = 0;
    g_71018DAF18.f_0 = 0x8E3F9FA5;
    g_71018DAF18.f_4 = 0;
    g_71018DAF18.f_C = 0;
    g_71018DAF2C.f_0 = 0x12D934F4;
    g_71018DAF2C.f_4 = 0;
    g_71018DAF2C.f_C = 0;
    g_71018DAF40 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_71018DAF50 = 0;
    g_71018DCB74 = 0xE07145E4;
}
