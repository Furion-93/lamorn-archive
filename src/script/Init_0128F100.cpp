// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A47410 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_7101A47408;  // 0x7101A47408
extern Obj_7101A47410 g_7101A47410;  // 0x7101A47410
extern Guid g_7101A47428;  // 0x7101A47428
extern u32 g_7101A473CC;  // 0x7101A473CC
extern u32 g_7101A473D0;  // 0x7101A473D0
extern u32 g_7101A473D4;  // 0x7101A473D4
extern u32 g_7101A473D8;  // 0x7101A473D8
extern u32 g_7101A473DC;  // 0x7101A473DC
extern u32 g_7101A473E0;  // 0x7101A473E0
extern u32 g_7101A473E4;  // 0x7101A473E4
extern u32 g_7101A473E8;  // 0x7101A473E8
extern u32 g_7101A473EC;  // 0x7101A473EC
extern u32 g_7101A473F0;  // 0x7101A473F0
extern u32 g_7101A473F4;  // 0x7101A473F4
extern u32 g_7101A473F8;  // 0x7101A473F8
extern u32 g_7101A473FC;  // 0x7101A473FC
extern u32 g_7101A47400;  // 0x7101A47400
extern u32 g_7101A47404;  // 0x7101A47404
extern u32 g_7101A47438;  // 0x7101A47438
extern u32 g_7101A4905C;  // 0x7101A4905C

void Init_0128F100() {  // 0x710128F100
    g_7101A473CC = 0;
    g_7101A473D0 = 0x54484B41;
    g_7101A473D4 = 0x434F4D50;
    g_7101A473D8 = 0x54454D50;
    g_7101A473DC = 0;
    g_7101A473E0 = 0x41435456;
    g_7101A473E4 = 0x49435456;
    g_7101A473E8 = 0;
    g_7101A473EC = 0x41435456;
    g_7101A473F0 = 0x49435456;
    g_7101A473F4 = 0x5844454C;
    g_7101A473F8 = 0x4C414354;
    g_7101A473FC = 0x54414354;
    g_7101A47400 = 0x41434D50;
    g_7101A47404 = 0x49434D50;
    g_7101A47408 = 0xFFFFFFFFFFFFFFFF;
    g_7101A47410.f_0 = 0x69D08E75;
    g_7101A47410.f_4 = 0;
    g_7101A47410.f_C = 0;
    g_7101A47428 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011", 0x24);
    g_7101A47438 = 0;
    g_7101A4905C = 0xD62BEA6;
}
