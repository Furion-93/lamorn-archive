// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71018E3D08 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018E3D1C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018E3D30 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_71018E3CF8;  // 0x71018E3CF8
extern u64a4 g_71018E3D00;  // 0x71018E3D00
extern Obj_71018E3D08 g_71018E3D08;  // 0x71018E3D08
extern Obj_71018E3D1C g_71018E3D1C;  // 0x71018E3D1C
extern Obj_71018E3D30 g_71018E3D30;  // 0x71018E3D30
extern Guid g_71018E3D48;  // 0x71018E3D48
extern u32 g_71018E3CBC;  // 0x71018E3CBC
extern u32 g_71018E3CC0;  // 0x71018E3CC0
extern u32 g_71018E3CC4;  // 0x71018E3CC4
extern u32 g_71018E3CC8;  // 0x71018E3CC8
extern u32 g_71018E3CCC;  // 0x71018E3CCC
extern u32 g_71018E3CD0;  // 0x71018E3CD0
extern u32 g_71018E3CD4;  // 0x71018E3CD4
extern u32 g_71018E3CD8;  // 0x71018E3CD8
extern u32 g_71018E3CDC;  // 0x71018E3CDC
extern u32 g_71018E3CE0;  // 0x71018E3CE0
extern u32 g_71018E3CE4;  // 0x71018E3CE4
extern u32 g_71018E3CE8;  // 0x71018E3CE8
extern u32 g_71018E3CEC;  // 0x71018E3CEC
extern u32 g_71018E3CF0;  // 0x71018E3CF0
extern u32 g_71018E3CF4;  // 0x71018E3CF4
extern u32 g_71018E3D58;  // 0x71018E3D58
extern u32 g_71018E597C;  // 0x71018E597C
extern f32 g_71018E5980;  // 0x71018E5980

void Init_00F55FF0() {  // 0x7100F55FF0
    g_71018E3CBC = 0;
    g_71018E3CC0 = 0x54484B41;
    g_71018E3CC4 = 0x434F4D50;
    g_71018E3CC8 = 0x54454D50;
    g_71018E3CCC = 0;
    g_71018E3CD0 = 0x41435456;
    g_71018E3CD4 = 0x49435456;
    g_71018E3CD8 = 0;
    g_71018E3CDC = 0x41435456;
    g_71018E3CE0 = 0x49435456;
    g_71018E3CE4 = 0x5844454C;
    g_71018E3CE8 = 0x4C414354;
    g_71018E3CEC = 0x54414354;
    g_71018E3CF0 = 0x41434D50;
    g_71018E3CF4 = 0x49434D50;
    g_71018E3CF8 = 0xFFFFFFFFFFFFFFFF;
    g_71018E3D00 = 0xFFFFFFFFFFFFFFFF;
    g_71018E3D08.f_C = 0;
    g_71018E3D08.f_0 = 0xF1735348;
    g_71018E3D08.f_4 = 0;
    g_71018E3D1C.f_C = 0;
    g_71018E3D1C.f_0 = 0x8E3F9FA5;
    g_71018E3D1C.f_4 = 0;
    g_71018E3D30.f_C = 0;
    g_71018E3D30.f_0 = 0x12D934F4;
    g_71018E3D30.f_4 = 0;
    g_71018E3D48 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_71018E3D58 = 0;
    g_71018E597C = 0x3F9AC20;
    g_71018E5980 = 3.6760883403985645e-07f;
}
