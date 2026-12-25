// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71018CE654 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018CE668 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018CE67C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_71018CE644;  // 0x71018CE644
extern u64a4 g_71018CE64C;  // 0x71018CE64C
extern Obj_71018CE654 g_71018CE654;  // 0x71018CE654
extern Obj_71018CE668 g_71018CE668;  // 0x71018CE668
extern Obj_71018CE67C g_71018CE67C;  // 0x71018CE67C
extern Guid g_71018CE690;  // 0x71018CE690
extern u32 g_71018CE608;  // 0x71018CE608
extern u32 g_71018CE60C;  // 0x71018CE60C
extern u32 g_71018CE610;  // 0x71018CE610
extern u32 g_71018CE614;  // 0x71018CE614
extern u32 g_71018CE618;  // 0x71018CE618
extern u32 g_71018CE61C;  // 0x71018CE61C
extern u32 g_71018CE620;  // 0x71018CE620
extern u32 g_71018CE624;  // 0x71018CE624
extern u32 g_71018CE628;  // 0x71018CE628
extern u32 g_71018CE62C;  // 0x71018CE62C
extern u32 g_71018CE630;  // 0x71018CE630
extern u32 g_71018CE634;  // 0x71018CE634
extern u32 g_71018CE638;  // 0x71018CE638
extern u32 g_71018CE63C;  // 0x71018CE63C
extern u32 g_71018CE640;  // 0x71018CE640
extern u32 g_71018CE6A0;  // 0x71018CE6A0
extern u32 g_71018D02C4;  // 0x71018D02C4
extern f32 g_71018D02C8;  // 0x71018D02C8
extern u32 g_71018D02CC;  // 0x71018D02CC

void Init_00F40CC0() {  // 0x7100F40CC0
    g_71018CE608 = 0;
    g_71018CE60C = 0x54484B41;
    g_71018CE610 = 0x434F4D50;
    g_71018CE614 = 0x54454D50;
    g_71018CE618 = 0;
    g_71018CE61C = 0x41435456;
    g_71018CE620 = 0x49435456;
    g_71018CE624 = 0;
    g_71018CE628 = 0x41435456;
    g_71018CE62C = 0x49435456;
    g_71018CE630 = 0x5844454C;
    g_71018CE634 = 0x4C414354;
    g_71018CE638 = 0x54414354;
    g_71018CE63C = 0x41434D50;
    g_71018CE640 = 0x49434D50;
    g_71018CE644 = 0xFFFFFFFFFFFFFFFF;
    g_71018CE64C = 0xFFFFFFFFFFFFFFFF;
    g_71018CE654.f_C = 0;
    g_71018CE654.f_0 = 0xF1735348;
    g_71018CE654.f_4 = 0;
    g_71018CE668.f_C = 0;
    g_71018CE668.f_0 = 0x8E3F9FA5;
    g_71018CE668.f_4 = 0;
    g_71018CE67C.f_C = 0;
    g_71018CE67C.f_0 = 0x12D934F4;
    g_71018CE67C.f_4 = 0;
    g_71018CE690 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_71018CE6A0 = 0;
    g_71018D02C4 = 0x7CFFE791;
    g_71018D02C8 = -2.134831629518885e-05f;
    g_71018D02CC = 0x9494D7DD;
}
