// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101AA95B4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101AA95C8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101AA95DC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_7101AA95AC;  // 0x7101AA95AC
extern Obj_7101AA95B4 g_7101AA95B4;  // 0x7101AA95B4
extern Obj_7101AA95C8 g_7101AA95C8;  // 0x7101AA95C8
extern Obj_7101AA95DC g_7101AA95DC;  // 0x7101AA95DC
extern u64a4 g_7101AA95F0;  // 0x7101AA95F0
extern Guid g_7101AA95F8;  // 0x7101AA95F8
extern u32 g_7101AA9570;  // 0x7101AA9570
extern u32 g_7101AA9574;  // 0x7101AA9574
extern u32 g_7101AA9578;  // 0x7101AA9578
extern u32 g_7101AA957C;  // 0x7101AA957C
extern u32 g_7101AA9580;  // 0x7101AA9580
extern u32 g_7101AA9584;  // 0x7101AA9584
extern u32 g_7101AA9588;  // 0x7101AA9588
extern u32 g_7101AA958C;  // 0x7101AA958C
extern u32 g_7101AA9590;  // 0x7101AA9590
extern u32 g_7101AA9594;  // 0x7101AA9594
extern u32 g_7101AA9598;  // 0x7101AA9598
extern u32 g_7101AA959C;  // 0x7101AA959C
extern u32 g_7101AA95A0;  // 0x7101AA95A0
extern u32 g_7101AA95A4;  // 0x7101AA95A4
extern u32 g_7101AA95A8;  // 0x7101AA95A8
extern u32 g_7101AA9608;  // 0x7101AA9608
extern u32 g_7101AAB22C;  // 0x7101AAB22C
extern u32 g_7101AAB230;  // 0x7101AAB230
extern f32 g_7101AAB234;  // 0x7101AAB234
extern u32 g_7101AAB238;  // 0x7101AAB238
extern f32 g_7101AAB23C;  // 0x7101AAB23C
extern u32 g_7101AAB240;  // 0x7101AAB240

void Init_01344000() {  // 0x7101344000
    g_7101AA9570 = 0;
    g_7101AA9574 = 0x54484B41;
    g_7101AA9578 = 0x434F4D50;
    g_7101AA957C = 0x54454D50;
    g_7101AA9580 = 0;
    g_7101AA9584 = 0x41435456;
    g_7101AA9588 = 0x49435456;
    g_7101AA958C = 0;
    g_7101AA9590 = 0x41435456;
    g_7101AA9594 = 0x49435456;
    g_7101AA9598 = 0x5844454C;
    g_7101AA959C = 0x4C414354;
    g_7101AA95A0 = 0x54414354;
    g_7101AA95A4 = 0x41434D50;
    g_7101AA95A8 = 0x49434D50;
    g_7101AA95AC = 0xFFFFFFFFFFFFFFFF;
    g_7101AA95B4.f_0 = 0xF1735348;
    g_7101AA95B4.f_4 = 0;
    g_7101AA95B4.f_C = 0;
    g_7101AA95C8.f_0 = 0x8E3F9FA5;
    g_7101AA95C8.f_4 = 0;
    g_7101AA95C8.f_C = 0;
    g_7101AA95DC.f_0 = 0x12D934F4;
    g_7101AA95DC.f_4 = 0;
    g_7101AA95DC.f_C = 0;
    g_7101AA95F0 = 0xFFFFFFFFFFFFFFFF;
    g_7101AA95F8 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_7101AA9608 = 0;
    g_7101AAB22C = 0x85B4D655;
    g_7101AAB230 = 0x4566625B;
    g_7101AAB234 = 579715.75f;
    g_7101AAB238 = 0x8DA9C16F;
    g_7101AAB23C = 3.4967761039733887f;
    g_7101AAB240 = 0xFAFEAF29;
}
