// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A72620 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A72634 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A72648 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A7265C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_7101A72620 g_7101A72620;  // 0x7101A72620
extern Obj_7101A72634 g_7101A72634;  // 0x7101A72634
extern Obj_7101A72648 g_7101A72648;  // 0x7101A72648
extern Obj_7101A7265C g_7101A7265C;  // 0x7101A7265C
extern u64a4 g_7101A72670;  // 0x7101A72670
extern u64a4 g_7101A7429C;  // 0x7101A7429C
extern Guid g_7101A742A8;  // 0x7101A742A8
extern u32 g_7101A725E4;  // 0x7101A725E4
extern u32 g_7101A725E8;  // 0x7101A725E8
extern u32 g_7101A725EC;  // 0x7101A725EC
extern u32 g_7101A725F0;  // 0x7101A725F0
extern u32 g_7101A725F4;  // 0x7101A725F4
extern u32 g_7101A725F8;  // 0x7101A725F8
extern u32 g_7101A725FC;  // 0x7101A725FC
extern u32 g_7101A72600;  // 0x7101A72600
extern u32 g_7101A72604;  // 0x7101A72604
extern u32 g_7101A72608;  // 0x7101A72608
extern u32 g_7101A7260C;  // 0x7101A7260C
extern u32 g_7101A72610;  // 0x7101A72610
extern u32 g_7101A72614;  // 0x7101A72614
extern u32 g_7101A72618;  // 0x7101A72618
extern u32 g_7101A7261C;  // 0x7101A7261C
extern u32 g_7101A72678;  // 0x7101A72678
extern u32 g_7101A742B8;  // 0x7101A742B8
extern u32 g_7101A742BC;  // 0x7101A742BC
extern u32 g_7101A742C0;  // 0x7101A742C0
extern u32 g_7101A742C4;  // 0x7101A742C4

void Init_012C5160() {  // 0x71012C5160
    g_7101A725E4 = 0;
    g_7101A725E8 = 0x54484B41;
    g_7101A725EC = 0x434F4D50;
    g_7101A725F0 = 0x54454D50;
    g_7101A725F4 = 0;
    g_7101A725F8 = 0x41435456;
    g_7101A725FC = 0x49435456;
    g_7101A72600 = 0;
    g_7101A72604 = 0x41435456;
    g_7101A72608 = 0x49435456;
    g_7101A7260C = 0x5844454C;
    g_7101A72610 = 0x4C414354;
    g_7101A72614 = 0x54414354;
    g_7101A72618 = 0x41434D50;
    g_7101A7261C = 0x49434D50;
    g_7101A72620.f_0 = 0xF1735348;
    g_7101A72620.f_4 = 0;
    g_7101A72620.f_C = 0;
    g_7101A72634.f_0 = 0x8E3F9FA5;
    g_7101A72634.f_4 = 0;
    g_7101A72634.f_C = 0;
    g_7101A72648.f_0 = 0x12D934F4;
    g_7101A72648.f_4 = 0;
    g_7101A72648.f_C = 0;
    g_7101A7265C.f_0 = 0x69D08E75;
    g_7101A7265C.f_4 = 0;
    g_7101A7265C.f_C = 0;
    g_7101A72670 = 0xFFFFFFFFFFFFFFFF;
    g_7101A72678 = 0;
    g_7101A7429C = 0xFFFFFFFFFFFFFFFF;
    g_7101A742A8 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_7101A742B8 = 0x8BB2ED40;
    g_7101A742BC = 0xAA6A264F;
    g_7101A742C0 = 0xD0C29C1D;
    g_7101A742C4 = 0x54FA8A9D;
}
