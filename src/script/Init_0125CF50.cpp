// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A21CF0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A21D04 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A21D18 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_7101A21CE0;  // 0x7101A21CE0
extern u64a4 g_7101A21CE8;  // 0x7101A21CE8
extern Obj_7101A21CF0 g_7101A21CF0;  // 0x7101A21CF0
extern Obj_7101A21D04 g_7101A21D04;  // 0x7101A21D04
extern Obj_7101A21D18 g_7101A21D18;  // 0x7101A21D18
extern Guid g_7101A21D30;  // 0x7101A21D30
extern u32 g_7101A21CA4;  // 0x7101A21CA4
extern u32 g_7101A21CA8;  // 0x7101A21CA8
extern u32 g_7101A21CAC;  // 0x7101A21CAC
extern u32 g_7101A21CB0;  // 0x7101A21CB0
extern u32 g_7101A21CB4;  // 0x7101A21CB4
extern u32 g_7101A21CB8;  // 0x7101A21CB8
extern u32 g_7101A21CBC;  // 0x7101A21CBC
extern u32 g_7101A21CC0;  // 0x7101A21CC0
extern u32 g_7101A21CC4;  // 0x7101A21CC4
extern u32 g_7101A21CC8;  // 0x7101A21CC8
extern u32 g_7101A21CCC;  // 0x7101A21CCC
extern u32 g_7101A21CD0;  // 0x7101A21CD0
extern u32 g_7101A21CD4;  // 0x7101A21CD4
extern u32 g_7101A21CD8;  // 0x7101A21CD8
extern u32 g_7101A21CDC;  // 0x7101A21CDC
extern u32 g_7101A21D40;  // 0x7101A21D40

void Init_0125CF50() {  // 0x710125CF50
    g_7101A21CA4 = 0;
    g_7101A21CA8 = 0x54484B41;
    g_7101A21CAC = 0x434F4D50;
    g_7101A21CB0 = 0x54454D50;
    g_7101A21CB4 = 0;
    g_7101A21CB8 = 0x41435456;
    g_7101A21CBC = 0x49435456;
    g_7101A21CC0 = 0;
    g_7101A21CC4 = 0x41435456;
    g_7101A21CC8 = 0x49435456;
    g_7101A21CCC = 0x5844454C;
    g_7101A21CD0 = 0x4C414354;
    g_7101A21CD4 = 0x54414354;
    g_7101A21CD8 = 0x41434D50;
    g_7101A21CDC = 0x49434D50;
    g_7101A21CE0 = 0xFFFFFFFFFFFFFFFF;
    g_7101A21CE8 = 0xFFFFFFFFFFFFFFFF;
    g_7101A21CF0.f_C = 0;
    g_7101A21CF0.f_0 = 0xF1735348;
    g_7101A21CF0.f_4 = 0;
    g_7101A21D04.f_C = 0;
    g_7101A21D04.f_0 = 0x8E3F9FA5;
    g_7101A21D04.f_4 = 0;
    g_7101A21D18.f_C = 0;
    g_7101A21D18.f_0 = 0x12D934F4;
    g_7101A21D18.f_4 = 0;
    g_7101A21D30 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_7101A21D40 = 0;
}
