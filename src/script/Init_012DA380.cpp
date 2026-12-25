// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A7D750 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A7D764 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A7D778 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A7D794 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_7101A7D748;  // 0x7101A7D748
extern Obj_7101A7D750 g_7101A7D750;  // 0x7101A7D750
extern Obj_7101A7D764 g_7101A7D764;  // 0x7101A7D764
extern Obj_7101A7D778 g_7101A7D778;  // 0x7101A7D778
extern u64a4 g_7101A7D78C;  // 0x7101A7D78C
extern Obj_7101A7D794 g_7101A7D794;  // 0x7101A7D794
extern Guid g_7101A7D7A8;  // 0x7101A7D7A8
extern u32 g_7101A7D70C;  // 0x7101A7D70C
extern u32 g_7101A7D710;  // 0x7101A7D710
extern u32 g_7101A7D714;  // 0x7101A7D714
extern u32 g_7101A7D718;  // 0x7101A7D718
extern u32 g_7101A7D71C;  // 0x7101A7D71C
extern u32 g_7101A7D720;  // 0x7101A7D720
extern u32 g_7101A7D724;  // 0x7101A7D724
extern u32 g_7101A7D728;  // 0x7101A7D728
extern u32 g_7101A7D72C;  // 0x7101A7D72C
extern u32 g_7101A7D730;  // 0x7101A7D730
extern u32 g_7101A7D734;  // 0x7101A7D734
extern u32 g_7101A7D738;  // 0x7101A7D738
extern u32 g_7101A7D73C;  // 0x7101A7D73C
extern u32 g_7101A7D740;  // 0x7101A7D740
extern u32 g_7101A7D744;  // 0x7101A7D744
extern u32 g_7101A7D7B8;  // 0x7101A7D7B8
extern bool g_7101A7F3DC;  // 0x7101A7F3DC
void F_7100A5FE20(void*) __asm__("Fn_7100A5FE20");
void F_7100A854F0(void*) __asm__("Fn_7100A854F0");

// 0x71012DA380
void Init_012DA380() {
    g_7101A7D70C = 0;
    g_7101A7D710 = 0x54484B41;
    g_7101A7D714 = 0x434F4D50;
    g_7101A7D718 = 0x54454D50;
    g_7101A7D71C = 0;
    g_7101A7D720 = 0x41435456;
    g_7101A7D724 = 0x49435456;
    g_7101A7D728 = 0;
    g_7101A7D72C = 0x41435456;
    g_7101A7D730 = 0x49435456;
    g_7101A7D734 = 0x5844454C;
    g_7101A7D738 = 0x4C414354;
    g_7101A7D73C = 0x54414354;
    g_7101A7D740 = 0x41434D50;
    g_7101A7D744 = 0x49434D50;
    g_7101A7D748 = 0xFFFFFFFFFFFFFFFF;
    g_7101A7D750.f_0 = 0xF1735348;
    g_7101A7D750.f_4 = 0;
    g_7101A7D750.f_C = 0;
    g_7101A7D764.f_0 = 0x8E3F9FA5;
    g_7101A7D764.f_4 = 0;
    g_7101A7D764.f_C = 0;
    g_7101A7D778.f_0 = 0x12D934F4;
    g_7101A7D778.f_4 = 0;
    g_7101A7D778.f_C = 0;
    g_7101A7D78C = 0xFFFFFFFFFFFFFFFF;
    g_7101A7D794.f_0 = 0x69D08E75;
    g_7101A7D794.f_4 = 0;
    g_7101A7D794.f_C = 0;
    g_7101A7D7A8 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_7101A7D7B8 = 0;
    g_7101A7F3DC = RegisterLocalType(0xBE22D28B, (const void*)&F_7100A5FE20,
                                     (const void*)&F_7100A854F0);  // hot
}
