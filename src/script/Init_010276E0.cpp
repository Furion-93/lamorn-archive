// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101963DD0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101963DE4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101963DF8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_7101963DD0 g_7101963DD0;  // 0x7101963DD0
extern Obj_7101963DE4 g_7101963DE4;  // 0x7101963DE4
extern Obj_7101963DF8 g_7101963DF8;  // 0x7101963DF8
extern u64a4 g_7101963E0C;  // 0x7101963E0C
extern u64a4 g_7101963E14;  // 0x7101963E14
extern Guid g_7101963E20;  // 0x7101963E20
extern u32 g_7101963D94;  // 0x7101963D94
extern u32 g_7101963D98;  // 0x7101963D98
extern u32 g_7101963D9C;  // 0x7101963D9C
extern u32 g_7101963DA0;  // 0x7101963DA0
extern u32 g_7101963DA4;  // 0x7101963DA4
extern u32 g_7101963DA8;  // 0x7101963DA8
extern u32 g_7101963DAC;  // 0x7101963DAC
extern u32 g_7101963DB0;  // 0x7101963DB0
extern u32 g_7101963DB4;  // 0x7101963DB4
extern u32 g_7101963DB8;  // 0x7101963DB8
extern u32 g_7101963DBC;  // 0x7101963DBC
extern u32 g_7101963DC0;  // 0x7101963DC0
extern u32 g_7101963DC4;  // 0x7101963DC4
extern u32 g_7101963DC8;  // 0x7101963DC8
extern u32 g_7101963DCC;  // 0x7101963DCC
extern u32 g_7101963E30;  // 0x7101963E30
extern u32 g_7101965A54;  // 0x7101965A54
extern u32 g_7101965A58;  // 0x7101965A58
extern u32 g_7101965A5C;  // 0x7101965A5C

void Init_010276E0() {  // 0x71010276E0
    g_7101963D94 = 0;
    g_7101963D98 = 0x54484B41;
    g_7101963D9C = 0x434F4D50;
    g_7101963DA0 = 0x54454D50;
    g_7101963DA4 = 0;
    g_7101963DA8 = 0x41435456;
    g_7101963DAC = 0x49435456;
    g_7101963DB0 = 0;
    g_7101963DB4 = 0x41435456;
    g_7101963DB8 = 0x49435456;
    g_7101963DBC = 0x5844454C;
    g_7101963DC0 = 0x4C414354;
    g_7101963DC4 = 0x54414354;
    g_7101963DC8 = 0x41434D50;
    g_7101963DCC = 0x49434D50;
    g_7101963DD0.f_0 = 0xF1735348;
    g_7101963DD0.f_4 = 0;
    g_7101963DD0.f_C = 0;
    g_7101963DE4.f_0 = 0x8E3F9FA5;
    g_7101963DE4.f_4 = 0;
    g_7101963DE4.f_C = 0;
    g_7101963DF8.f_0 = 0x12D934F4;
    g_7101963DF8.f_4 = 0;
    g_7101963DF8.f_C = 0;
    g_7101963E0C = 0xFFFFFFFFFFFFFFFF;
    g_7101963E14 = 0xFFFFFFFFFFFFFFFF;
    g_7101963E20 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_7101963E30 = 0;
    g_7101965A54 = 0x6CABABB4;
    g_7101965A58 = 0x278BE017;
    g_7101965A5C = 0xEF524FEE;
}
