// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71018C1A4C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018C1A60 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018C1A74 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_71018C1A3C;  // 0x71018C1A3C
extern u64a4 g_71018C1A44;  // 0x71018C1A44
extern Obj_71018C1A4C g_71018C1A4C;  // 0x71018C1A4C
extern Obj_71018C1A60 g_71018C1A60;  // 0x71018C1A60
extern Obj_71018C1A74 g_71018C1A74;  // 0x71018C1A74
extern Guid g_71018C1A88;  // 0x71018C1A88
extern u32 g_71018C1A00;  // 0x71018C1A00
extern u32 g_71018C1A04;  // 0x71018C1A04
extern u32 g_71018C1A08;  // 0x71018C1A08
extern u32 g_71018C1A0C;  // 0x71018C1A0C
extern u32 g_71018C1A10;  // 0x71018C1A10
extern u32 g_71018C1A14;  // 0x71018C1A14
extern u32 g_71018C1A18;  // 0x71018C1A18
extern u32 g_71018C1A1C;  // 0x71018C1A1C
extern u32 g_71018C1A20;  // 0x71018C1A20
extern u32 g_71018C1A24;  // 0x71018C1A24
extern u32 g_71018C1A28;  // 0x71018C1A28
extern u32 g_71018C1A2C;  // 0x71018C1A2C
extern u32 g_71018C1A30;  // 0x71018C1A30
extern u32 g_71018C1A34;  // 0x71018C1A34
extern u32 g_71018C1A38;  // 0x71018C1A38
extern u32 g_71018C1A98;  // 0x71018C1A98
extern f32 g_71018C36BC;  // 0x71018C36BC

void Init_00F28AF0() {  // 0x7100F28AF0
    g_71018C1A00 = 0;
    g_71018C1A04 = 0x54484B41;
    g_71018C1A08 = 0x434F4D50;
    g_71018C1A0C = 0x54454D50;
    g_71018C1A10 = 0;
    g_71018C1A14 = 0x41435456;
    g_71018C1A18 = 0x49435456;
    g_71018C1A1C = 0;
    g_71018C1A20 = 0x41435456;
    g_71018C1A24 = 0x49435456;
    g_71018C1A28 = 0x5844454C;
    g_71018C1A2C = 0x4C414354;
    g_71018C1A30 = 0x54414354;
    g_71018C1A34 = 0x41434D50;
    g_71018C1A38 = 0x49434D50;
    g_71018C1A3C = 0xFFFFFFFFFFFFFFFF;
    g_71018C1A44 = 0xFFFFFFFFFFFFFFFF;
    g_71018C1A4C.f_C = 0;
    g_71018C1A4C.f_0 = 0xF1735348;
    g_71018C1A4C.f_4 = 0;
    g_71018C1A60.f_C = 0;
    g_71018C1A60.f_0 = 0x8E3F9FA5;
    g_71018C1A60.f_4 = 0;
    g_71018C1A74.f_C = 0;
    g_71018C1A74.f_0 = 0x12D934F4;
    g_71018C1A74.f_4 = 0;
    g_71018C1A88 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_71018C1A98 = 0;
    g_71018C36BC = -173.90138244628906f;
}
