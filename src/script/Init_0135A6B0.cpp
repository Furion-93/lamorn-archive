// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101ABB6AC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101ABB6C0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101ABB6D4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_7101ABB6A4;  // 0x7101ABB6A4
extern Obj_7101ABB6AC g_7101ABB6AC;  // 0x7101ABB6AC
extern Obj_7101ABB6C0 g_7101ABB6C0;  // 0x7101ABB6C0
extern Obj_7101ABB6D4 g_7101ABB6D4;  // 0x7101ABB6D4
extern Guid g_7101ABB6E8;  // 0x7101ABB6E8
extern u32 g_7101ABB668;  // 0x7101ABB668
extern u32 g_7101ABB66C;  // 0x7101ABB66C
extern u32 g_7101ABB670;  // 0x7101ABB670
extern u32 g_7101ABB674;  // 0x7101ABB674
extern u32 g_7101ABB678;  // 0x7101ABB678
extern u32 g_7101ABB67C;  // 0x7101ABB67C
extern u32 g_7101ABB680;  // 0x7101ABB680
extern u32 g_7101ABB684;  // 0x7101ABB684
extern u32 g_7101ABB688;  // 0x7101ABB688
extern u32 g_7101ABB68C;  // 0x7101ABB68C
extern u32 g_7101ABB690;  // 0x7101ABB690
extern u32 g_7101ABB694;  // 0x7101ABB694
extern u32 g_7101ABB698;  // 0x7101ABB698
extern u32 g_7101ABB69C;  // 0x7101ABB69C
extern u32 g_7101ABB6A0;  // 0x7101ABB6A0
extern u32 g_7101ABB6F8;  // 0x7101ABB6F8

void Init_0135A6B0() {  // 0x710135A6B0
    g_7101ABB668 = 0;
    g_7101ABB66C = 0x54484B41;
    g_7101ABB670 = 0x434F4D50;
    g_7101ABB674 = 0x54454D50;
    g_7101ABB678 = 0;
    g_7101ABB67C = 0x41435456;
    g_7101ABB680 = 0x49435456;
    g_7101ABB684 = 0;
    g_7101ABB688 = 0x41435456;
    g_7101ABB68C = 0x49435456;
    g_7101ABB690 = 0x5844454C;
    g_7101ABB694 = 0x4C414354;
    g_7101ABB698 = 0x54414354;
    g_7101ABB69C = 0x41434D50;
    g_7101ABB6A0 = 0x49434D50;
    g_7101ABB6A4 = 0xFFFFFFFFFFFFFFFF;
    g_7101ABB6AC.f_0 = 0xF1735348;
    g_7101ABB6AC.f_4 = 0;
    g_7101ABB6AC.f_C = 0;
    g_7101ABB6C0.f_0 = 0x8E3F9FA5;
    g_7101ABB6C0.f_4 = 0;
    g_7101ABB6C0.f_C = 0;
    g_7101ABB6D4.f_0 = 0x12D934F4;
    g_7101ABB6D4.f_4 = 0;
    g_7101ABB6D4.f_C = 0;
    g_7101ABB6E8 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011", 0x24);
    g_7101ABB6F8 = 0;
}
