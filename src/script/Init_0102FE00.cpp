// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101965BD8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101965BEC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101965C00 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_7101965BD8 g_7101965BD8;  // 0x7101965BD8
extern Obj_7101965BEC g_7101965BEC;  // 0x7101965BEC
extern Obj_7101965C00 g_7101965C00;  // 0x7101965C00
extern u64a4 g_7101965C14;  // 0x7101965C14
extern u64a4 g_7101965C1C;  // 0x7101965C1C
extern Guid g_7101965C28;  // 0x7101965C28
extern u32 g_7101965B9C;  // 0x7101965B9C
extern u32 g_7101965BA0;  // 0x7101965BA0
extern u32 g_7101965BA4;  // 0x7101965BA4
extern u32 g_7101965BA8;  // 0x7101965BA8
extern u32 g_7101965BAC;  // 0x7101965BAC
extern u32 g_7101965BB0;  // 0x7101965BB0
extern u32 g_7101965BB4;  // 0x7101965BB4
extern u32 g_7101965BB8;  // 0x7101965BB8
extern u32 g_7101965BBC;  // 0x7101965BBC
extern u32 g_7101965BC0;  // 0x7101965BC0
extern u32 g_7101965BC4;  // 0x7101965BC4
extern u32 g_7101965BC8;  // 0x7101965BC8
extern u32 g_7101965BCC;  // 0x7101965BCC
extern u32 g_7101965BD0;  // 0x7101965BD0
extern u32 g_7101965BD4;  // 0x7101965BD4
extern u32 g_7101965C38;  // 0x7101965C38
extern u32 g_710196785C;  // 0x710196785C
extern u32 g_7101967860;  // 0x7101967860
extern u32 g_7101967864;  // 0x7101967864
extern f32 g_7101967868;  // 0x7101967868

void Init_0102FE00() {  // 0x710102FE00
    g_7101965B9C = 0;
    g_7101965BA0 = 0x54484B41;
    g_7101965BA4 = 0x434F4D50;
    g_7101965BA8 = 0x54454D50;
    g_7101965BAC = 0;
    g_7101965BB0 = 0x41435456;
    g_7101965BB4 = 0x49435456;
    g_7101965BB8 = 0;
    g_7101965BBC = 0x41435456;
    g_7101965BC0 = 0x49435456;
    g_7101965BC4 = 0x5844454C;
    g_7101965BC8 = 0x4C414354;
    g_7101965BCC = 0x54414354;
    g_7101965BD0 = 0x41434D50;
    g_7101965BD4 = 0x49434D50;
    g_7101965BD8.f_0 = 0xF1735348;
    g_7101965BD8.f_4 = 0;
    g_7101965BD8.f_C = 0;
    g_7101965BEC.f_0 = 0x8E3F9FA5;
    g_7101965BEC.f_4 = 0;
    g_7101965BEC.f_C = 0;
    g_7101965C00.f_0 = 0x12D934F4;
    g_7101965C00.f_4 = 0;
    g_7101965C00.f_C = 0;
    g_7101965C14 = 0xFFFFFFFFFFFFFFFF;
    g_7101965C1C = 0xFFFFFFFFFFFFFFFF;
    g_7101965C28 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_7101965C38 = 0;
    g_710196785C = 0x4F71E042;
    g_7101967860 = 0x4C0E3815;
    g_7101967864 = 0xD264B925;
    g_7101967868 = -2889205.75f;
}
