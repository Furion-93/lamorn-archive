// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71018E76BC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018E76D0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018E76E4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_71018E76AC;  // 0x71018E76AC
extern u64a4 g_71018E76B4;  // 0x71018E76B4
extern Obj_71018E76BC g_71018E76BC;  // 0x71018E76BC
extern Obj_71018E76D0 g_71018E76D0;  // 0x71018E76D0
extern Obj_71018E76E4 g_71018E76E4;  // 0x71018E76E4
extern Guid g_71018E76F8;  // 0x71018E76F8
extern u32 g_71018E7670;  // 0x71018E7670
extern u32 g_71018E7674;  // 0x71018E7674
extern u32 g_71018E7678;  // 0x71018E7678
extern u32 g_71018E767C;  // 0x71018E767C
extern u32 g_71018E7680;  // 0x71018E7680
extern u32 g_71018E7684;  // 0x71018E7684
extern u32 g_71018E7688;  // 0x71018E7688
extern u32 g_71018E768C;  // 0x71018E768C
extern u32 g_71018E7690;  // 0x71018E7690
extern u32 g_71018E7694;  // 0x71018E7694
extern u32 g_71018E7698;  // 0x71018E7698
extern u32 g_71018E769C;  // 0x71018E769C
extern u32 g_71018E76A0;  // 0x71018E76A0
extern u32 g_71018E76A4;  // 0x71018E76A4
extern u32 g_71018E76A8;  // 0x71018E76A8
extern u32 g_71018E7708;  // 0x71018E7708
extern f32 g_71018E932C;  // 0x71018E932C
extern u32 g_71018E9330;  // 0x71018E9330

void Init_00F57030() {  // 0x7100F57030
    g_71018E7670 = 0;
    g_71018E7674 = 0x54484B41;
    g_71018E7678 = 0x434F4D50;
    g_71018E767C = 0x54454D50;
    g_71018E7680 = 0;
    g_71018E7684 = 0x41435456;
    g_71018E7688 = 0x49435456;
    g_71018E768C = 0;
    g_71018E7690 = 0x41435456;
    g_71018E7694 = 0x49435456;
    g_71018E7698 = 0x5844454C;
    g_71018E769C = 0x4C414354;
    g_71018E76A0 = 0x54414354;
    g_71018E76A4 = 0x41434D50;
    g_71018E76A8 = 0x49434D50;
    g_71018E76AC = 0xFFFFFFFFFFFFFFFF;
    g_71018E76B4 = 0xFFFFFFFFFFFFFFFF;
    g_71018E76BC.f_C = 0;
    g_71018E76BC.f_0 = 0xF1735348;
    g_71018E76BC.f_4 = 0;
    g_71018E76D0.f_C = 0;
    g_71018E76D0.f_0 = 0x8E3F9FA5;
    g_71018E76D0.f_4 = 0;
    g_71018E76E4.f_C = 0;
    g_71018E76E4.f_0 = 0x12D934F4;
    g_71018E76E4.f_4 = 0;
    g_71018E76F8 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_71018E7708 = 0;
    g_71018E932C = 1602139.875f;
    g_71018E9330 = 0x9B019198;
}
