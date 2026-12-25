// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A15204 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A15218 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A1522C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A15240 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_7101A151B8;  // 0x7101A151B8
extern u64a4 g_7101A151C0;  // 0x7101A151C0
extern Obj_7101A15204 g_7101A15204;  // 0x7101A15204
extern Obj_7101A15218 g_7101A15218;  // 0x7101A15218
extern Obj_7101A1522C g_7101A1522C;  // 0x7101A1522C
extern Obj_7101A15240 g_7101A15240;  // 0x7101A15240
extern Guid g_7101A16E78;  // 0x7101A16E78
extern u32 g_7101A151C8;  // 0x7101A151C8
extern u32 g_7101A151CC;  // 0x7101A151CC
extern u32 g_7101A151D0;  // 0x7101A151D0
extern u32 g_7101A151D4;  // 0x7101A151D4
extern u32 g_7101A151D8;  // 0x7101A151D8
extern u32 g_7101A151DC;  // 0x7101A151DC
extern u32 g_7101A151E0;  // 0x7101A151E0
extern u32 g_7101A151E4;  // 0x7101A151E4
extern u32 g_7101A151E8;  // 0x7101A151E8
extern u32 g_7101A151EC;  // 0x7101A151EC
extern u32 g_7101A151F0;  // 0x7101A151F0
extern u32 g_7101A151F4;  // 0x7101A151F4
extern u32 g_7101A151F8;  // 0x7101A151F8
extern u32 g_7101A151FC;  // 0x7101A151FC
extern u32 g_7101A15200;  // 0x7101A15200
extern u32 g_7101A15254;  // 0x7101A15254
extern u32 g_7101A16E88;  // 0x7101A16E88
extern u32 g_7101A16E8C;  // 0x7101A16E8C
extern u32 g_7101A16E90;  // 0x7101A16E90
extern u32 g_7101A16E94;  // 0x7101A16E94
extern u32 g_7101A16E98;  // 0x7101A16E98
extern u32 g_7101A16E9C;  // 0x7101A16E9C
extern u32 g_7101A16EA0;  // 0x7101A16EA0
extern u32 g_7101A16EA4;  // 0x7101A16EA4
extern f32 g_7101A16EA8;  // 0x7101A16EA8

void Init_01252F50() {  // 0x7101252F50
    g_7101A151C8 = 0;
    g_7101A151B8 = 0xFFFFFFFFFFFFFFFF;
    g_7101A151C0 = 0xFFFFFFFFFFFFFFFF;
    g_7101A151CC = 0x54484B41;
    g_7101A151D0 = 0x434F4D50;
    g_7101A151D4 = 0x54454D50;
    g_7101A151D8 = 0;
    g_7101A151DC = 0x41435456;
    g_7101A151E0 = 0x49435456;
    g_7101A151E4 = 0;
    g_7101A151E8 = 0x41435456;
    g_7101A151EC = 0x49435456;
    g_7101A151F0 = 0x5844454C;
    g_7101A151F4 = 0x4C414354;
    g_7101A151F8 = 0x54414354;
    g_7101A151FC = 0x41434D50;
    g_7101A15200 = 0x49434D50;
    g_7101A15204.f_C = 0;
    g_7101A15204.f_0 = 0xF1735348;
    g_7101A15204.f_4 = 0;
    g_7101A15218.f_0 = 0x8E3F9FA5;
    g_7101A15218.f_4 = 0;
    g_7101A15218.f_C = 0;
    g_7101A1522C.f_0 = 0x12D934F4;
    g_7101A1522C.f_4 = 0;
    g_7101A1522C.f_C = 0;
    g_7101A15240.f_0 = 0x69D08E75;
    g_7101A15240.f_4 = 0;
    g_7101A15240.f_C = 0;
    g_7101A15254 = 0;
    g_7101A16E78 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_7101A16E88 = 0xD9193176;
    g_7101A16E8C = 0xF60BC652;
    g_7101A16E90 = 0x9537E992;
    g_7101A16E94 = 0xEEC09805;
    g_7101A16E98 = 0x86A9E8E5;
    g_7101A16E9C = 0x5E85B969;
    g_7101A16EA0 = 0xB30B36A0;
    g_7101A16EA4 = 0xCE29B676;
    g_7101A16EA8 = 55838.26171875f;
}
