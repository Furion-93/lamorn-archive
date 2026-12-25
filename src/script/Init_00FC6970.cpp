// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_710194118C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019411A0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019411B4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101942E30 {
    u64 f_0;
    u64 f_8;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101942E40 {
    u64 f_0;
    u64 f_8;
};

extern u64a4 g_710194117C;  // 0x710194117C
extern u64a4 g_7101941184;  // 0x7101941184
extern Obj_710194118C g_710194118C;  // 0x710194118C
extern Obj_71019411A0 g_71019411A0;  // 0x71019411A0
extern Obj_71019411B4 g_71019411B4;  // 0x71019411B4
extern Guid g_71019411C8;  // 0x71019411C8
extern Obj_7101942E30 g_7101942E30;  // 0x7101942E30
extern Obj_7101942E40 g_7101942E40;  // 0x7101942E40
extern u32 g_7101941140;  // 0x7101941140
extern u32 g_7101941144;  // 0x7101941144
extern u32 g_7101941148;  // 0x7101941148
extern u32 g_710194114C;  // 0x710194114C
extern u32 g_7101941150;  // 0x7101941150
extern u32 g_7101941154;  // 0x7101941154
extern u32 g_7101941158;  // 0x7101941158
extern u32 g_710194115C;  // 0x710194115C
extern u32 g_7101941160;  // 0x7101941160
extern u32 g_7101941164;  // 0x7101941164
extern u32 g_7101941168;  // 0x7101941168
extern u32 g_710194116C;  // 0x710194116C
extern u32 g_7101941170;  // 0x7101941170
extern u32 g_7101941174;  // 0x7101941174
extern u32 g_7101941178;  // 0x7101941178
extern u32 g_71019411D8;  // 0x71019411D8
extern u32 g_7101942DFC;  // 0x7101942DFC
extern u32 g_7101942E00;  // 0x7101942E00
extern u32 g_7101942E04;  // 0x7101942E04
extern u32 g_7101942E08;  // 0x7101942E08
extern u32 g_7101942E0C;  // 0x7101942E0C
extern u32 g_7101942E10;  // 0x7101942E10
extern u32 g_7101942E14;  // 0x7101942E14
extern u32 g_7101942E18;  // 0x7101942E18
extern u32 g_7101942E1C;  // 0x7101942E1C
extern u32 g_7101942E20;  // 0x7101942E20
extern u32 g_7101942E24;  // 0x7101942E24
extern u32 g_7101942E28;  // 0x7101942E28
extern u32 g_7101942E2C;  // 0x7101942E2C

void Init_00FC6970() {  // 0x7100FC6970
    g_7101941140 = 0;
    g_7101941144 = 0x54484B41;
    g_7101941148 = 0x434F4D50;
    g_710194114C = 0x54454D50;
    g_7101941150 = 0;
    g_7101941154 = 0x41435456;
    g_7101941158 = 0x49435456;
    g_710194115C = 0;
    g_7101941160 = 0x41435456;
    g_7101941164 = 0x49435456;
    g_7101941168 = 0x5844454C;
    g_710194116C = 0x4C414354;
    g_7101941170 = 0x54414354;
    g_7101941174 = 0x41434D50;
    g_7101941178 = 0x49434D50;
    g_710194117C = 0xFFFFFFFFFFFFFFFF;
    g_7101941184 = 0xFFFFFFFFFFFFFFFF;
    g_710194118C.f_C = 0;
    g_710194118C.f_0 = 0xF1735348;
    g_710194118C.f_4 = 0;
    g_71019411A0.f_C = 0;
    g_71019411A0.f_0 = 0x8E3F9FA5;
    g_71019411A0.f_4 = 0;
    g_71019411B4.f_C = 0;
    g_71019411B4.f_0 = 0x12D934F4;
    g_71019411B4.f_4 = 0;
    g_71019411C8 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_71019411D8 = 0;
    g_7101942DFC = 0x1D8FC8A5;
    g_7101942E00 = 0x2E588791;
    g_7101942E04 = 0x93121450;
    g_7101942E08 = 0x4D2376C8;
    g_7101942E0C = 0xA1B2BC34;
    g_7101942E10 = 0xE997281B;
    g_7101942E14 = 0x4C660D22;
    g_7101942E18 = 0x8D942347;
    g_7101942E1C = 0x8D5DA24E;
    g_7101942E20 = 0xCFD28B86;
    g_7101942E24 = 0x8217F976;
    g_7101942E28 = 0x53DB6563;
    g_7101942E2C = 0x2C77F996;
    g_7101942E30 = Obj_7101942E30{0x3F800000, 0x3F80000000000000};
    g_7101942E40 = Obj_7101942E40{0, 0x3F8000003F800000};
}
