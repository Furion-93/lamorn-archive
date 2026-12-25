// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A0FB1C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A0FB30 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A0FB44 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A11784 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_7101A0FB1C g_7101A0FB1C;  // 0x7101A0FB1C
extern Obj_7101A0FB30 g_7101A0FB30;  // 0x7101A0FB30
extern Obj_7101A0FB44 g_7101A0FB44;  // 0x7101A0FB44
extern u64a4 g_7101A1177C;  // 0x7101A1177C
extern Obj_7101A11784 g_7101A11784;  // 0x7101A11784
extern Guid g_7101A11798;  // 0x7101A11798
extern u32 g_7101A0FAE0;  // 0x7101A0FAE0
extern u32 g_7101A0FAE4;  // 0x7101A0FAE4
extern u32 g_7101A0FAE8;  // 0x7101A0FAE8
extern u32 g_7101A0FAEC;  // 0x7101A0FAEC
extern u32 g_7101A0FAF0;  // 0x7101A0FAF0
extern u32 g_7101A0FAF4;  // 0x7101A0FAF4
extern u32 g_7101A0FAF8;  // 0x7101A0FAF8
extern u32 g_7101A0FAFC;  // 0x7101A0FAFC
extern u32 g_7101A0FB00;  // 0x7101A0FB00
extern u32 g_7101A0FB04;  // 0x7101A0FB04
extern u32 g_7101A0FB08;  // 0x7101A0FB08
extern u32 g_7101A0FB0C;  // 0x7101A0FB0C
extern u32 g_7101A0FB10;  // 0x7101A0FB10
extern u32 g_7101A0FB14;  // 0x7101A0FB14
extern u32 g_7101A0FB18;  // 0x7101A0FB18
extern u32 g_7101A0FB58;  // 0x7101A0FB58
extern u32 g_7101A117A8;  // 0x7101A117A8
extern u32 g_7101A117AC;  // 0x7101A117AC
extern u32 g_7101A117B0;  // 0x7101A117B0
extern u32 g_7101A117B4;  // 0x7101A117B4
extern u32 g_7101A117B8;  // 0x7101A117B8
extern u32 g_7101A117BC;  // 0x7101A117BC
extern u32 g_7101A117C0;  // 0x7101A117C0
extern f32 g_7101A117C4;  // 0x7101A117C4
extern u32 g_7101A117C8;  // 0x7101A117C8
extern u32 g_7101A117CC;  // 0x7101A117CC
extern f32 g_7101A117D0;  // 0x7101A117D0
extern u32 g_7101A117D4;  // 0x7101A117D4
extern f32 g_7101A117D8;  // 0x7101A117D8
extern u32 g_7101A117DC;  // 0x7101A117DC
extern u32 g_7101A117E0;  // 0x7101A117E0

void Init_012482B0() {  // 0x71012482B0
    g_7101A0FAE0 = 0;
    g_7101A0FAE4 = 0x54484B41;
    g_7101A0FAE8 = 0x434F4D50;
    g_7101A0FAEC = 0x54454D50;
    g_7101A0FAF0 = 0;
    g_7101A0FAF4 = 0x41435456;
    g_7101A0FAF8 = 0x49435456;
    g_7101A0FAFC = 0;
    g_7101A0FB00 = 0x41435456;
    g_7101A0FB04 = 0x49435456;
    g_7101A0FB08 = 0x5844454C;
    g_7101A0FB0C = 0x4C414354;
    g_7101A0FB10 = 0x54414354;
    g_7101A0FB14 = 0x41434D50;
    g_7101A0FB18 = 0x49434D50;
    g_7101A0FB1C.f_0 = 0xF1735348;
    g_7101A0FB1C.f_4 = 0;
    g_7101A0FB1C.f_C = 0;
    g_7101A0FB30.f_0 = 0x8E3F9FA5;
    g_7101A0FB30.f_4 = 0;
    g_7101A0FB30.f_C = 0;
    g_7101A0FB44.f_0 = 0x12D934F4;
    g_7101A0FB44.f_4 = 0;
    g_7101A0FB44.f_C = 0;
    g_7101A0FB58 = 0;
    g_7101A1177C = 0xFFFFFFFFFFFFFFFF;
    g_7101A11784.f_0 = 0x69D08E75;
    g_7101A11784.f_4 = 0;
    g_7101A11784.f_C = 0;
    g_7101A11798 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011", 0x24);
    g_7101A117A8 = 0xF9374293;
    g_7101A117AC = 0xF371F7B2;
    g_7101A117B0 = 0x9CC2FF7A;
    g_7101A117B4 = 0xE88A817F;
    g_7101A117B8 = 0x895C47A2;
    g_7101A117BC = 0x885CA749;
    g_7101A117C0 = 0xA4F2A837;
    g_7101A117C4 = 22515.703125f;
    g_7101A117C8 = 0xA49DE97B;
    g_7101A117CC = 0xE9A04AE5;
    g_7101A117D0 = 0.0008425171836279333f;
    g_7101A117D4 = 0xF2363483;
    g_7101A117D8 = -0.031598154455423355f;
    g_7101A117DC = 0x957993F;
    g_7101A117E0 = 0xCF2408C;
}
