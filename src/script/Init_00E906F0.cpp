// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_710187E6C4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710187E6D8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710187E6EC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710187E700 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_710187E6BC;  // 0x710187E6BC
extern Obj_710187E6C4 g_710187E6C4;  // 0x710187E6C4
extern Obj_710187E6D8 g_710187E6D8;  // 0x710187E6D8
extern Obj_710187E6EC g_710187E6EC;  // 0x710187E6EC
extern Obj_710187E700 g_710187E700;  // 0x710187E700
extern u64a4 g_710187E714;  // 0x710187E714
extern Guid g_710187E720;  // 0x710187E720
extern u32 g_710187E678;  // 0x710187E678
extern u32 g_710187E67C;  // 0x710187E67C
extern u32 g_710187E680;  // 0x710187E680
extern u32 g_710187E684;  // 0x710187E684
extern u32 g_710187E688;  // 0x710187E688
extern u32 g_710187E68C;  // 0x710187E68C
extern u32 g_710187E690;  // 0x710187E690
extern u32 g_710187E694;  // 0x710187E694
extern u32 g_710187E698;  // 0x710187E698
extern u32 g_710187E69C;  // 0x710187E69C
extern u32 g_710187E6A0;  // 0x710187E6A0
extern u32 g_710187E6A4;  // 0x710187E6A4
extern u32 g_710187E6A8;  // 0x710187E6A8
extern u32 g_710187E6AC;  // 0x710187E6AC
extern u32 g_710187E6B0;  // 0x710187E6B0
extern f32 g_710187E6B4;  // 0x710187E6B4
extern f32 g_710187E6B8;  // 0x710187E6B8
extern u32 g_710187E730;  // 0x710187E730

void Init_00E906F0() {  // 0x7100E906F0
    g_710187E678 = 0;
    g_710187E67C = 0x54484B41;
    g_710187E680 = 0x434F4D50;
    g_710187E684 = 0x54454D50;
    g_710187E688 = 0;
    g_710187E68C = 0x41435456;
    g_710187E690 = 0x49435456;
    g_710187E694 = 0;
    g_710187E698 = 0x41435456;
    g_710187E69C = 0x49435456;
    g_710187E6A0 = 0x5844454C;
    g_710187E6A4 = 0x4C414354;
    g_710187E6A8 = 0x54414354;
    g_710187E6AC = 0x41434D50;
    g_710187E6B0 = 0x49434D50;
    g_710187E6B4 = 0.1745329201221466f;
    g_710187E6B8 = 0.0872664600610733f;
    g_710187E6BC = 0xFFFFFFFFFFFFFFFF;
    g_710187E6C4.f_0 = 0x69D08E75;
    g_710187E6C4.f_4 = 0;
    g_710187E6C4.f_C = 0;
    g_710187E6D8.f_0 = 0xF1735348;
    g_710187E6D8.f_4 = 0;
    g_710187E6D8.f_C = 0;
    g_710187E6EC.f_0 = 0x8E3F9FA5;
    g_710187E6EC.f_4 = 0;
    g_710187E6EC.f_C = 0;
    g_710187E700.f_0 = 0x12D934F4;
    g_710187E700.f_4 = 0;
    g_710187E700.f_C = 0;
    g_710187E714 = 0xFFFFFFFFFFFFFFFF;
    g_710187E720 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_710187E730 = 0;
}
