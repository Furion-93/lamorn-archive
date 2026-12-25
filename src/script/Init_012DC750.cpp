// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A81148 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A8115C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A81170 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_7101A8112C;  // 0x7101A8112C
extern Guid g_7101A81138;  // 0x7101A81138
extern Obj_7101A81148 g_7101A81148;  // 0x7101A81148
extern Obj_7101A8115C g_7101A8115C;  // 0x7101A8115C
extern Obj_7101A81170 g_7101A81170;  // 0x7101A81170
extern u32 g_7101A810F0;  // 0x7101A810F0
extern u32 g_7101A810F4;  // 0x7101A810F4
extern u32 g_7101A810F8;  // 0x7101A810F8
extern u32 g_7101A810FC;  // 0x7101A810FC
extern u32 g_7101A81100;  // 0x7101A81100
extern u32 g_7101A81104;  // 0x7101A81104
extern u32 g_7101A81108;  // 0x7101A81108
extern u32 g_7101A8110C;  // 0x7101A8110C
extern u32 g_7101A81110;  // 0x7101A81110
extern u32 g_7101A81114;  // 0x7101A81114
extern u32 g_7101A81118;  // 0x7101A81118
extern u32 g_7101A8111C;  // 0x7101A8111C
extern u32 g_7101A81120;  // 0x7101A81120
extern u32 g_7101A81124;  // 0x7101A81124
extern u32 g_7101A81128;  // 0x7101A81128
extern u32 g_7101A81184;  // 0x7101A81184
extern u32 g_7101A81188;  // 0x7101A81188
extern u32 g_7101A8118C;  // 0x7101A8118C
extern f32 g_7101A81190;  // 0x7101A81190
extern u32 g_7101A81194;  // 0x7101A81194
extern u32 g_7101A81198;  // 0x7101A81198

void Init_012DC750() {  // 0x71012DC750
    g_7101A810F0 = 0;
    g_7101A810F4 = 0x54484B41;
    g_7101A810F8 = 0x434F4D50;
    g_7101A810FC = 0x54454D50;
    g_7101A81100 = 0;
    g_7101A81104 = 0x41435456;
    g_7101A81108 = 0x49435456;
    g_7101A8110C = 0;
    g_7101A81110 = 0x41435456;
    g_7101A81114 = 0x49435456;
    g_7101A81118 = 0x5844454C;
    g_7101A8111C = 0x4C414354;
    g_7101A81120 = 0x54414354;
    g_7101A81124 = 0x41434D50;
    g_7101A81128 = 0x49434D50;
    g_7101A8112C = 0xFFFFFFFFFFFFFFFF;
    g_7101A81138 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011", 0x24);
    g_7101A81148.f_0 = 0xF1735348;
    g_7101A81148.f_4 = 0;
    g_7101A81148.f_C = 0;
    g_7101A8115C.f_0 = 0x8E3F9FA5;
    g_7101A8115C.f_4 = 0;
    g_7101A8115C.f_C = 0;
    g_7101A81170.f_0 = 0x12D934F4;
    g_7101A81170.f_4 = 0;
    g_7101A81170.f_C = 0;
    g_7101A81184 = 0xE58CD3D9;
    g_7101A81188 = 0xF18558BF;
    g_7101A8118C = 0xFAE8AB81;
    g_7101A81190 = -153.70831298828125f;
    g_7101A81194 = 0xF256628C;
    g_7101A81198 = 0xF20A03B4;
}
