// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101AC9BDC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101AC9BF0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101AC9C04 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101ACB84C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_7101AC9BCC;  // 0x7101AC9BCC
extern u64a4 g_7101AC9BD4;  // 0x7101AC9BD4
extern Obj_7101AC9BDC g_7101AC9BDC;  // 0x7101AC9BDC
extern Obj_7101AC9BF0 g_7101AC9BF0;  // 0x7101AC9BF0
extern Obj_7101AC9C04 g_7101AC9C04;  // 0x7101AC9C04
extern Guid g_7101AC9C18;  // 0x7101AC9C18
extern Obj_7101ACB84C g_7101ACB84C;  // 0x7101ACB84C
extern u32 g_7101AC9B90;  // 0x7101AC9B90
extern u32 g_7101AC9B94;  // 0x7101AC9B94
extern u32 g_7101AC9B98;  // 0x7101AC9B98
extern u32 g_7101AC9B9C;  // 0x7101AC9B9C
extern u32 g_7101AC9BA0;  // 0x7101AC9BA0
extern u32 g_7101AC9BA4;  // 0x7101AC9BA4
extern u32 g_7101AC9BA8;  // 0x7101AC9BA8
extern u32 g_7101AC9BAC;  // 0x7101AC9BAC
extern u32 g_7101AC9BB0;  // 0x7101AC9BB0
extern u32 g_7101AC9BB4;  // 0x7101AC9BB4
extern u32 g_7101AC9BB8;  // 0x7101AC9BB8
extern u32 g_7101AC9BBC;  // 0x7101AC9BBC
extern u32 g_7101AC9BC0;  // 0x7101AC9BC0
extern u32 g_7101AC9BC4;  // 0x7101AC9BC4
extern u32 g_7101AC9BC8;  // 0x7101AC9BC8
extern u32 g_7101AC9C28;  // 0x7101AC9C28

void Init_01377A00() {  // 0x7101377A00
    g_7101AC9B90 = 0;
    g_7101AC9B94 = 0x54484B41;
    g_7101AC9B98 = 0x434F4D50;
    g_7101AC9B9C = 0x54454D50;
    g_7101AC9BA0 = 0;
    g_7101AC9BA4 = 0x41435456;
    g_7101AC9BA8 = 0x49435456;
    g_7101AC9BAC = 0;
    g_7101AC9BB0 = 0x41435456;
    g_7101AC9BB4 = 0x49435456;
    g_7101AC9BB8 = 0x5844454C;
    g_7101AC9BBC = 0x4C414354;
    g_7101AC9BC0 = 0x54414354;
    g_7101AC9BC4 = 0x41434D50;
    g_7101AC9BC8 = 0x49434D50;
    g_7101AC9BCC = 0xFFFFFFFFFFFFFFFF;
    g_7101AC9BD4 = 0xFFFFFFFFFFFFFFFF;
    g_7101AC9BDC.f_C = 0;
    g_7101AC9BDC.f_0 = 0xF1735348;
    g_7101AC9BDC.f_4 = 0;
    g_7101AC9BF0.f_0 = 0x8E3F9FA5;
    g_7101AC9BF0.f_4 = 0;
    g_7101AC9BF0.f_C = 0;
    g_7101AC9C04.f_0 = 0x12D934F4;
    g_7101AC9C04.f_4 = 0;
    g_7101AC9C04.f_C = 0;
    g_7101AC9C18 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_7101AC9C28 = 0;
    g_7101ACB84C.f_0 = 0x69D08E75;
    g_7101ACB84C.f_4 = 0;
    g_7101ACB84C.f_C = 0;
}
