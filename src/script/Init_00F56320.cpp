// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71018E59C8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018E59DC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018E59F0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_71018E59C0;  // 0x71018E59C0
extern Obj_71018E59C8 g_71018E59C8;  // 0x71018E59C8
extern Obj_71018E59DC g_71018E59DC;  // 0x71018E59DC
extern Obj_71018E59F0 g_71018E59F0;  // 0x71018E59F0
extern u64a4 g_71018E5A04;  // 0x71018E5A04
extern Guid g_71018E5A10;  // 0x71018E5A10
extern u32 g_71018E5984;  // 0x71018E5984
extern u32 g_71018E5988;  // 0x71018E5988
extern u32 g_71018E598C;  // 0x71018E598C
extern u32 g_71018E5990;  // 0x71018E5990
extern u32 g_71018E5994;  // 0x71018E5994
extern u32 g_71018E5998;  // 0x71018E5998
extern u32 g_71018E599C;  // 0x71018E599C
extern u32 g_71018E59A0;  // 0x71018E59A0
extern u32 g_71018E59A4;  // 0x71018E59A4
extern u32 g_71018E59A8;  // 0x71018E59A8
extern u32 g_71018E59AC;  // 0x71018E59AC
extern u32 g_71018E59B0;  // 0x71018E59B0
extern u32 g_71018E59B4;  // 0x71018E59B4
extern u32 g_71018E59B8;  // 0x71018E59B8
extern u32 g_71018E59BC;  // 0x71018E59BC
extern u32 g_71018E5A20;  // 0x71018E5A20
extern u32 g_71018E7644;  // 0x71018E7644
extern u32 g_71018E7648;  // 0x71018E7648
extern u32 g_71018E764C;  // 0x71018E764C
extern u32 g_71018E7650;  // 0x71018E7650

void Init_00F56320() {  // 0x7100F56320
    g_71018E5984 = 0;
    g_71018E5988 = 0x54484B41;
    g_71018E598C = 0x434F4D50;
    g_71018E5990 = 0x54454D50;
    g_71018E5994 = 0;
    g_71018E5998 = 0x41435456;
    g_71018E599C = 0x49435456;
    g_71018E59A0 = 0;
    g_71018E59A4 = 0x41435456;
    g_71018E59A8 = 0x49435456;
    g_71018E59AC = 0x5844454C;
    g_71018E59B0 = 0x4C414354;
    g_71018E59B4 = 0x54414354;
    g_71018E59B8 = 0x41434D50;
    g_71018E59BC = 0x49434D50;
    g_71018E59C0 = 0xFFFFFFFFFFFFFFFF;
    g_71018E59C8.f_0 = 0xF1735348;
    g_71018E59C8.f_4 = 0;
    g_71018E59C8.f_C = 0;
    g_71018E59DC.f_0 = 0x8E3F9FA5;
    g_71018E59DC.f_4 = 0;
    g_71018E59DC.f_C = 0;
    g_71018E59F0.f_0 = 0x12D934F4;
    g_71018E59F0.f_4 = 0;
    g_71018E59F0.f_C = 0;
    g_71018E5A04 = 0xFFFFFFFFFFFFFFFF;
    g_71018E5A10 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_71018E5A20 = 0;
    g_71018E7644 = 0xDBD44C30;
    g_71018E7648 = 0x5C01A444;
    g_71018E764C = 0x5E8DDC93;
    g_71018E7650 = 0x59415906;
}
