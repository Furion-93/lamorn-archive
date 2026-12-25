// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_710196990C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101969920 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101969934 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_71019698FC;  // 0x71019698FC
extern u64a4 g_7101969904;  // 0x7101969904
extern Obj_710196990C g_710196990C;  // 0x710196990C
extern Obj_7101969920 g_7101969920;  // 0x7101969920
extern Obj_7101969934 g_7101969934;  // 0x7101969934
extern Guid g_7101969948;  // 0x7101969948
extern u32 g_71019698C0;  // 0x71019698C0
extern u32 g_71019698C4;  // 0x71019698C4
extern u32 g_71019698C8;  // 0x71019698C8
extern u32 g_71019698CC;  // 0x71019698CC
extern u32 g_71019698D0;  // 0x71019698D0
extern u32 g_71019698D4;  // 0x71019698D4
extern u32 g_71019698D8;  // 0x71019698D8
extern u32 g_71019698DC;  // 0x71019698DC
extern u32 g_71019698E0;  // 0x71019698E0
extern u32 g_71019698E4;  // 0x71019698E4
extern u32 g_71019698E8;  // 0x71019698E8
extern u32 g_71019698EC;  // 0x71019698EC
extern u32 g_71019698F0;  // 0x71019698F0
extern u32 g_71019698F4;  // 0x71019698F4
extern u32 g_71019698F8;  // 0x71019698F8
extern u32 g_7101969958;  // 0x7101969958

void Init_01032430() {  // 0x7101032430
    g_71019698C0 = 0;
    g_71019698C4 = 0x54484B41;
    g_71019698C8 = 0x434F4D50;
    g_71019698CC = 0x54454D50;
    g_71019698D0 = 0;
    g_71019698D4 = 0x41435456;
    g_71019698D8 = 0x49435456;
    g_71019698DC = 0;
    g_71019698E0 = 0x41435456;
    g_71019698E4 = 0x49435456;
    g_71019698E8 = 0x5844454C;
    g_71019698EC = 0x4C414354;
    g_71019698F0 = 0x54414354;
    g_71019698F4 = 0x41434D50;
    g_71019698F8 = 0x49434D50;
    g_71019698FC = 0xFFFFFFFFFFFFFFFF;
    g_7101969904 = 0xFFFFFFFFFFFFFFFF;
    g_710196990C.f_C = 0;
    g_710196990C.f_0 = 0xF1735348;
    g_710196990C.f_4 = 0;
    g_7101969920.f_C = 0;
    g_7101969920.f_0 = 0x8E3F9FA5;
    g_7101969920.f_4 = 0;
    g_7101969934.f_C = 0;
    g_7101969934.f_0 = 0x12D934F4;
    g_7101969934.f_4 = 0;
    g_7101969948 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_7101969958 = 0;
}
