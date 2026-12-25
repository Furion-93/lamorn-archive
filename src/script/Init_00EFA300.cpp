// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_710189EF94 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710189EFA8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710189EFBC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_710189EF84;  // 0x710189EF84
extern u64a4 g_710189EF8C;  // 0x710189EF8C
extern Obj_710189EF94 g_710189EF94;  // 0x710189EF94
extern Obj_710189EFA8 g_710189EFA8;  // 0x710189EFA8
extern Obj_710189EFBC g_710189EFBC;  // 0x710189EFBC
extern Guid g_710189EFD0;  // 0x710189EFD0
extern u32 g_710189EF48;  // 0x710189EF48
extern u32 g_710189EF4C;  // 0x710189EF4C
extern u32 g_710189EF50;  // 0x710189EF50
extern u32 g_710189EF54;  // 0x710189EF54
extern u32 g_710189EF58;  // 0x710189EF58
extern u32 g_710189EF5C;  // 0x710189EF5C
extern u32 g_710189EF60;  // 0x710189EF60
extern u32 g_710189EF64;  // 0x710189EF64
extern u32 g_710189EF68;  // 0x710189EF68
extern u32 g_710189EF6C;  // 0x710189EF6C
extern u32 g_710189EF70;  // 0x710189EF70
extern u32 g_710189EF74;  // 0x710189EF74
extern u32 g_710189EF78;  // 0x710189EF78
extern u32 g_710189EF7C;  // 0x710189EF7C
extern u32 g_710189EF80;  // 0x710189EF80
extern u32 g_710189EFE0;  // 0x710189EFE0
extern f32 g_71018A0C04;  // 0x71018A0C04
extern u32 g_71018A0C08;  // 0x71018A0C08
extern u32 g_71018A0C0C;  // 0x71018A0C0C
extern u32 g_71018A0C10;  // 0x71018A0C10
extern u32 g_71018A0C14;  // 0x71018A0C14
extern u32 g_71018A0C18;  // 0x71018A0C18
extern u32 g_71018A0C1C;  // 0x71018A0C1C
extern u32 g_71018A0C20;  // 0x71018A0C20
extern u32 g_71018A0C24;  // 0x71018A0C24

void Init_00EFA300() {  // 0x7100EFA300
    g_710189EF48 = 0;
    g_710189EF4C = 0x54484B41;
    g_710189EF50 = 0x434F4D50;
    g_710189EF54 = 0x54454D50;
    g_710189EF58 = 0;
    g_710189EF5C = 0x41435456;
    g_710189EF60 = 0x49435456;
    g_710189EF64 = 0;
    g_710189EF68 = 0x41435456;
    g_710189EF6C = 0x49435456;
    g_710189EF70 = 0x5844454C;
    g_710189EF74 = 0x4C414354;
    g_710189EF78 = 0x54414354;
    g_710189EF7C = 0x41434D50;
    g_710189EF80 = 0x49434D50;
    g_710189EF84 = 0xFFFFFFFFFFFFFFFF;
    g_710189EF8C = 0xFFFFFFFFFFFFFFFF;
    g_710189EF94.f_C = 0;
    g_710189EF94.f_0 = 0xF1735348;
    g_710189EF94.f_4 = 0;
    g_710189EFA8.f_C = 0;
    g_710189EFA8.f_0 = 0x8E3F9FA5;
    g_710189EFA8.f_4 = 0;
    g_710189EFBC.f_C = 0;
    g_710189EFBC.f_0 = 0x12D934F4;
    g_710189EFBC.f_4 = 0;
    g_710189EFD0 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_710189EFE0 = 0;
    g_71018A0C04 = -4.367185795217665e-07f;
    g_71018A0C08 = 0xCE99A5ED;
    g_71018A0C0C = 0x8FDDFDB7;
    g_71018A0C10 = 0xDA1F1F62;
    g_71018A0C14 = 0x104B13E7;
    g_71018A0C18 = 0x27F843D5;
    g_71018A0C1C = 0x4162EC2;
    g_71018A0C20 = 0xFFE34D6F;
    g_71018A0C24 = 0xF067576;
}
