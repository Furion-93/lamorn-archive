// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101962110 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101962124 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101962138 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_7101962110 g_7101962110;  // 0x7101962110
extern Obj_7101962124 g_7101962124;  // 0x7101962124
extern Obj_7101962138 g_7101962138;  // 0x7101962138
extern u64a4 g_710196214C;  // 0x710196214C
extern u64a4 g_7101962154;  // 0x7101962154
extern Guid g_7101962160;  // 0x7101962160
extern u32 g_71019620D4;  // 0x71019620D4
extern u32 g_71019620D8;  // 0x71019620D8
extern u32 g_71019620DC;  // 0x71019620DC
extern u32 g_71019620E0;  // 0x71019620E0
extern u32 g_71019620E4;  // 0x71019620E4
extern u32 g_71019620E8;  // 0x71019620E8
extern u32 g_71019620EC;  // 0x71019620EC
extern u32 g_71019620F0;  // 0x71019620F0
extern u32 g_71019620F4;  // 0x71019620F4
extern u32 g_71019620F8;  // 0x71019620F8
extern u32 g_71019620FC;  // 0x71019620FC
extern u32 g_7101962100;  // 0x7101962100
extern u32 g_7101962104;  // 0x7101962104
extern u32 g_7101962108;  // 0x7101962108
extern u32 g_710196210C;  // 0x710196210C
extern u32 g_7101962170;  // 0x7101962170

void Init_01026C00() {  // 0x7101026C00
    g_71019620D4 = 0;
    g_71019620D8 = 0x54484B41;
    g_71019620DC = 0x434F4D50;
    g_71019620E0 = 0x54454D50;
    g_71019620E4 = 0;
    g_71019620E8 = 0x41435456;
    g_71019620EC = 0x49435456;
    g_71019620F0 = 0;
    g_71019620F4 = 0x41435456;
    g_71019620F8 = 0x49435456;
    g_71019620FC = 0x5844454C;
    g_7101962100 = 0x4C414354;
    g_7101962104 = 0x54414354;
    g_7101962108 = 0x41434D50;
    g_710196210C = 0x49434D50;
    g_7101962110.f_0 = 0xF1735348;
    g_7101962110.f_4 = 0;
    g_7101962110.f_C = 0;
    g_7101962124.f_0 = 0x8E3F9FA5;
    g_7101962124.f_4 = 0;
    g_7101962124.f_C = 0;
    g_7101962138.f_0 = 0x12D934F4;
    g_7101962138.f_4 = 0;
    g_7101962138.f_C = 0;
    g_710196214C = 0xFFFFFFFFFFFFFFFF;
    g_7101962154 = 0xFFFFFFFFFFFFFFFF;
    g_7101962160 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_7101962170 = 0;
}
