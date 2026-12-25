// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A98770 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_7101A98760;  // 0x7101A98760
extern u64a4 g_7101A98768;  // 0x7101A98768
extern Obj_7101A98770 g_7101A98770;  // 0x7101A98770
extern u32 g_7101A98724;  // 0x7101A98724
extern u32 g_7101A98728;  // 0x7101A98728
extern u32 g_7101A9872C;  // 0x7101A9872C
extern u32 g_7101A98730;  // 0x7101A98730
extern u32 g_7101A98734;  // 0x7101A98734
extern u32 g_7101A98738;  // 0x7101A98738
extern u32 g_7101A9873C;  // 0x7101A9873C
extern u32 g_7101A98740;  // 0x7101A98740
extern u32 g_7101A98744;  // 0x7101A98744
extern u32 g_7101A98748;  // 0x7101A98748
extern u32 g_7101A9874C;  // 0x7101A9874C
extern u32 g_7101A98750;  // 0x7101A98750
extern u32 g_7101A98754;  // 0x7101A98754
extern u32 g_7101A98758;  // 0x7101A98758
extern u32 g_7101A9875C;  // 0x7101A9875C
extern bool g_7101A98784;  // 0x7101A98784
void F_7101319350(void*) __asm__("Fn_7101319350");
void F_71013193F0(void*) __asm__("Fn_71013193F0");

// M: the stores are scheduled differently (equiv: no difference)
// 0x710131A470
void Init_0131A470() {
    g_7101A98724 = 0;
    g_7101A98728 = 0x54484B41;
    g_7101A9872C = 0x434F4D50;
    g_7101A98730 = 0x54454D50;
    g_7101A98734 = 0;
    g_7101A98738 = 0x41435456;
    g_7101A9873C = 0x49435456;
    g_7101A98740 = 0;
    g_7101A98744 = 0x41435456;
    g_7101A98748 = 0x49435456;
    g_7101A9874C = 0x5844454C;
    g_7101A98750 = 0x4C414354;
    g_7101A98754 = 0x54414354;
    g_7101A98758 = 0x41434D50;
    g_7101A98760 = 0xFFFFFFFFFFFFFFFF;
    g_7101A98768 = 0xFFFFFFFFFFFFFFFF;
    g_7101A9875C = 0x49434D50;
    g_7101A98770.f_0 = 0x69D08E75;
    g_7101A98770.f_4 = 0;
    g_7101A98770.f_C = 0;
    g_7101A98784 = RegisterLocalType(0x8F8E3A3F, (const void*)&F_7101319350,
                                     (const void*)&F_71013193F0);  // hot
}
