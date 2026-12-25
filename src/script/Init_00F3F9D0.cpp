// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71018CACB4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018CACC8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018CACDC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_71018CAC70;  // 0x71018CAC70
extern Obj_71018CACB4 g_71018CACB4;  // 0x71018CACB4
extern Obj_71018CACC8 g_71018CACC8;  // 0x71018CACC8
extern Obj_71018CACDC g_71018CACDC;  // 0x71018CACDC
extern u64a4 g_71018CACF0;  // 0x71018CACF0
extern Guid g_71018CACF8;  // 0x71018CACF8
extern u32 g_71018CAC78;  // 0x71018CAC78
extern u32 g_71018CAC7C;  // 0x71018CAC7C
extern u32 g_71018CAC80;  // 0x71018CAC80
extern u32 g_71018CAC84;  // 0x71018CAC84
extern u32 g_71018CAC88;  // 0x71018CAC88
extern u32 g_71018CAC8C;  // 0x71018CAC8C
extern u32 g_71018CAC90;  // 0x71018CAC90
extern u32 g_71018CAC94;  // 0x71018CAC94
extern u32 g_71018CAC98;  // 0x71018CAC98
extern u32 g_71018CAC9C;  // 0x71018CAC9C
extern u32 g_71018CACA0;  // 0x71018CACA0
extern u32 g_71018CACA4;  // 0x71018CACA4
extern u32 g_71018CACA8;  // 0x71018CACA8
extern u32 g_71018CACAC;  // 0x71018CACAC
extern u32 g_71018CACB0;  // 0x71018CACB0
extern u32 g_71018CAD08;  // 0x71018CAD08

void Init_00F3F9D0() {  // 0x7100F3F9D0
    g_71018CAC78 = 0;
    g_71018CAC7C = 0x54484B41;
    g_71018CAC70 = 0xFFFFFFFFFFFFFFFF;
    g_71018CAC80 = 0x434F4D50;
    g_71018CAC84 = 0x54454D50;
    g_71018CAC88 = 0;
    g_71018CAC8C = 0x41435456;
    g_71018CAC90 = 0x49435456;
    g_71018CAC94 = 0;
    g_71018CAC98 = 0x41435456;
    g_71018CAC9C = 0x49435456;
    g_71018CACA0 = 0x5844454C;
    g_71018CACA4 = 0x4C414354;
    g_71018CACA8 = 0x54414354;
    g_71018CACAC = 0x41434D50;
    g_71018CACB0 = 0x49434D50;
    g_71018CACB4.f_0 = 0xF1735348;
    g_71018CACB4.f_4 = 0;
    g_71018CACB4.f_C = 0;
    g_71018CACC8.f_0 = 0x8E3F9FA5;
    g_71018CACC8.f_4 = 0;
    g_71018CACC8.f_C = 0;
    g_71018CACDC.f_0 = 0x12D934F4;
    g_71018CACDC.f_4 = 0;
    g_71018CACDC.f_C = 0;
    g_71018CACF0 = 0xFFFFFFFFFFFFFFFF;
    g_71018CACF8 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_71018CAD08 = 0;
}
