// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A67750 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A67764 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A67778 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_7101A67748;  // 0x7101A67748
extern Obj_7101A67750 g_7101A67750;  // 0x7101A67750
extern Obj_7101A67764 g_7101A67764;  // 0x7101A67764
extern Obj_7101A67778 g_7101A67778;  // 0x7101A67778
extern Guid g_7101A67790;  // 0x7101A67790
extern u32 g_7101A6770C;  // 0x7101A6770C
extern u32 g_7101A67710;  // 0x7101A67710
extern u32 g_7101A67714;  // 0x7101A67714
extern u32 g_7101A67718;  // 0x7101A67718
extern u32 g_7101A6771C;  // 0x7101A6771C
extern u32 g_7101A67720;  // 0x7101A67720
extern u32 g_7101A67724;  // 0x7101A67724
extern u32 g_7101A67728;  // 0x7101A67728
extern u32 g_7101A6772C;  // 0x7101A6772C
extern u32 g_7101A67730;  // 0x7101A67730
extern u32 g_7101A67734;  // 0x7101A67734
extern u32 g_7101A67738;  // 0x7101A67738
extern u32 g_7101A6773C;  // 0x7101A6773C
extern u32 g_7101A67740;  // 0x7101A67740
extern u32 g_7101A67744;  // 0x7101A67744
extern u32 g_7101A677A0;  // 0x7101A677A0

void Init_012A55F0() {  // 0x71012A55F0
    g_7101A6770C = 0;
    g_7101A67710 = 0x54484B41;
    g_7101A67714 = 0x434F4D50;
    g_7101A67718 = 0x54454D50;
    g_7101A6771C = 0;
    g_7101A67720 = 0x41435456;
    g_7101A67724 = 0x49435456;
    g_7101A67728 = 0;
    g_7101A6772C = 0x41435456;
    g_7101A67730 = 0x49435456;
    g_7101A67734 = 0x5844454C;
    g_7101A67738 = 0x4C414354;
    g_7101A6773C = 0x54414354;
    g_7101A67740 = 0x41434D50;
    g_7101A67744 = 0x49434D50;
    g_7101A67748 = 0xFFFFFFFFFFFFFFFF;
    g_7101A67750.f_0 = 0xF1735348;
    g_7101A67750.f_4 = 0;
    g_7101A67750.f_C = 0;
    g_7101A67764.f_0 = 0x8E3F9FA5;
    g_7101A67764.f_4 = 0;
    g_7101A67764.f_C = 0;
    g_7101A67778.f_0 = 0x12D934F4;
    g_7101A67778.f_4 = 0;
    g_7101A67778.f_C = 0;
    g_7101A67790 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_7101A677A0 = 0xE57A0CDA;
}
