// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_710189967C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101899690 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018996A4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_710189966C;  // 0x710189966C
extern u64a4 g_7101899674;  // 0x7101899674
extern Obj_710189967C g_710189967C;  // 0x710189967C
extern Obj_7101899690 g_7101899690;  // 0x7101899690
extern Obj_71018996A4 g_71018996A4;  // 0x71018996A4
extern Guid g_71018996B8;  // 0x71018996B8
extern u32 g_7101899630;  // 0x7101899630
extern u32 g_7101899634;  // 0x7101899634
extern u32 g_7101899638;  // 0x7101899638
extern u32 g_710189963C;  // 0x710189963C
extern u32 g_7101899640;  // 0x7101899640
extern u32 g_7101899644;  // 0x7101899644
extern u32 g_7101899648;  // 0x7101899648
extern u32 g_710189964C;  // 0x710189964C
extern u32 g_7101899650;  // 0x7101899650
extern u32 g_7101899654;  // 0x7101899654
extern u32 g_7101899658;  // 0x7101899658
extern u32 g_710189965C;  // 0x710189965C
extern u32 g_7101899660;  // 0x7101899660
extern u32 g_7101899664;  // 0x7101899664
extern u32 g_7101899668;  // 0x7101899668
extern u32 g_71018996C8;  // 0x71018996C8
extern u32 g_710189B2EC;  // 0x710189B2EC

void Init_00EEA620() {  // 0x7100EEA620
    g_7101899630 = 0;
    g_7101899634 = 0x54484B41;
    g_7101899638 = 0x434F4D50;
    g_710189963C = 0x54454D50;
    g_7101899640 = 0;
    g_7101899644 = 0x41435456;
    g_7101899648 = 0x49435456;
    g_710189964C = 0;
    g_7101899650 = 0x41435456;
    g_7101899654 = 0x49435456;
    g_7101899658 = 0x5844454C;
    g_710189965C = 0x4C414354;
    g_7101899660 = 0x54414354;
    g_7101899664 = 0x41434D50;
    g_7101899668 = 0x49434D50;
    g_710189966C = 0xFFFFFFFFFFFFFFFF;
    g_7101899674 = 0xFFFFFFFFFFFFFFFF;
    g_710189967C.f_C = 0;
    g_710189967C.f_0 = 0xF1735348;
    g_710189967C.f_4 = 0;
    g_7101899690.f_C = 0;
    g_7101899690.f_0 = 0x8E3F9FA5;
    g_7101899690.f_4 = 0;
    g_71018996A4.f_C = 0;
    g_71018996A4.f_0 = 0x12D934F4;
    g_71018996A4.f_4 = 0;
    g_71018996B8 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_71018996C8 = 0;
    g_710189B2EC = 0x820835AB;
}
