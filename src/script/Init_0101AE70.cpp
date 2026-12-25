// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_710195E754 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710195E768 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710195E77C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_710195E74C;  // 0x710195E74C
extern Obj_710195E754 g_710195E754;  // 0x710195E754
extern Obj_710195E768 g_710195E768;  // 0x710195E768
extern Obj_710195E77C g_710195E77C;  // 0x710195E77C
extern u64a4 g_710195E790;  // 0x710195E790
extern Guid g_710195E798;  // 0x710195E798
extern u32 g_710195E710;  // 0x710195E710
extern u32 g_710195E714;  // 0x710195E714
extern u32 g_710195E718;  // 0x710195E718
extern u32 g_710195E71C;  // 0x710195E71C
extern u32 g_710195E720;  // 0x710195E720
extern u32 g_710195E724;  // 0x710195E724
extern u32 g_710195E728;  // 0x710195E728
extern u32 g_710195E72C;  // 0x710195E72C
extern u32 g_710195E730;  // 0x710195E730
extern u32 g_710195E734;  // 0x710195E734
extern u32 g_710195E738;  // 0x710195E738
extern u32 g_710195E73C;  // 0x710195E73C
extern u32 g_710195E740;  // 0x710195E740
extern u32 g_710195E744;  // 0x710195E744
extern u32 g_710195E748;  // 0x710195E748
extern u32 g_710195E7A8;  // 0x710195E7A8
extern f32 g_71019603CC;  // 0x71019603CC
extern u32 g_71019603D0;  // 0x71019603D0

void Init_0101AE70() {  // 0x710101AE70
    g_710195E710 = 0;
    g_710195E714 = 0x54484B41;
    g_710195E718 = 0x434F4D50;
    g_710195E71C = 0x54454D50;
    g_710195E720 = 0;
    g_710195E724 = 0x41435456;
    g_710195E728 = 0x49435456;
    g_710195E72C = 0;
    g_710195E730 = 0x41435456;
    g_710195E734 = 0x49435456;
    g_710195E738 = 0x5844454C;
    g_710195E73C = 0x4C414354;
    g_710195E740 = 0x54414354;
    g_710195E744 = 0x41434D50;
    g_710195E748 = 0x49434D50;
    g_710195E74C = 0xFFFFFFFFFFFFFFFF;
    g_710195E754.f_0 = 0xF1735348;
    g_710195E754.f_4 = 0;
    g_710195E754.f_C = 0;
    g_710195E768.f_0 = 0x8E3F9FA5;
    g_710195E768.f_4 = 0;
    g_710195E768.f_C = 0;
    g_710195E77C.f_0 = 0x12D934F4;
    g_710195E77C.f_4 = 0;
    g_710195E77C.f_C = 0;
    g_710195E790 = 0xFFFFFFFFFFFFFFFF;
    g_710195E798 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_710195E7A8 = 0;
    g_71019603CC = -0.4267999827861786f;
    g_71019603D0 = 0xE11DC593;
}
