// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101948744 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101948758 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710194876C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_7101948734;  // 0x7101948734
extern u64a4 g_710194873C;  // 0x710194873C
extern Obj_7101948744 g_7101948744;  // 0x7101948744
extern Obj_7101948758 g_7101948758;  // 0x7101948758
extern Obj_710194876C g_710194876C;  // 0x710194876C
extern u64a4 g_7101948780;  // 0x7101948780
extern Guid g_7101948788;  // 0x7101948788
extern u32 g_71019486F8;  // 0x71019486F8
extern u32 g_71019486FC;  // 0x71019486FC
extern u32 g_7101948700;  // 0x7101948700
extern u32 g_7101948704;  // 0x7101948704
extern u32 g_7101948708;  // 0x7101948708
extern u32 g_710194870C;  // 0x710194870C
extern u32 g_7101948710;  // 0x7101948710
extern u32 g_7101948714;  // 0x7101948714
extern u32 g_7101948718;  // 0x7101948718
extern u32 g_710194871C;  // 0x710194871C
extern u32 g_7101948720;  // 0x7101948720
extern u32 g_7101948724;  // 0x7101948724
extern u32 g_7101948728;  // 0x7101948728
extern u32 g_710194872C;  // 0x710194872C
extern u32 g_7101948730;  // 0x7101948730
extern u32 g_7101948798;  // 0x7101948798
extern u32 g_710194A3BC;  // 0x710194A3BC
extern u32 g_710194A3C0;  // 0x710194A3C0
extern u32 g_710194A3C4;  // 0x710194A3C4

void Init_00FEB110() {  // 0x7100FEB110
    g_71019486F8 = 0;
    g_71019486FC = 0x54484B41;
    g_7101948700 = 0x434F4D50;
    g_7101948704 = 0x54454D50;
    g_7101948708 = 0;
    g_710194870C = 0x41435456;
    g_7101948710 = 0x49435456;
    g_7101948714 = 0;
    g_7101948718 = 0x41435456;
    g_710194871C = 0x49435456;
    g_7101948720 = 0x5844454C;
    g_7101948724 = 0x4C414354;
    g_7101948728 = 0x54414354;
    g_710194872C = 0x41434D50;
    g_7101948730 = 0x49434D50;
    g_7101948734 = 0xFFFFFFFFFFFFFFFF;
    g_710194873C = 0xFFFFFFFFFFFFFFFF;
    g_7101948744.f_C = 0;
    g_7101948744.f_0 = 0xF1735348;
    g_7101948744.f_4 = 0;
    g_7101948758.f_C = 0;
    g_7101948758.f_0 = 0x8E3F9FA5;
    g_7101948758.f_4 = 0;
    g_710194876C.f_C = 0;
    g_710194876C.f_0 = 0x12D934F4;
    g_710194876C.f_4 = 0;
    g_7101948780 = 0xFFFFFFFFFFFFFFFF;
    g_7101948788 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_7101948798 = 0;
    g_710194A3BC = 0xD7140786;
    g_710194A3C0 = 0xF2C6A7BE;
    g_710194A3C4 = 0x7C3721CF;
}
