// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71018803D8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018803EC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101880400 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_71018803C0;  // 0x71018803C0
extern Guid g_71018803C8;  // 0x71018803C8
extern Obj_71018803D8 g_71018803D8;  // 0x71018803D8
extern Obj_71018803EC g_71018803EC;  // 0x71018803EC
extern Obj_7101880400 g_7101880400;  // 0x7101880400
extern u64a4 g_7101880414;  // 0x7101880414
extern u32 g_7101880384;  // 0x7101880384
extern u32 g_7101880388;  // 0x7101880388
extern u32 g_710188038C;  // 0x710188038C
extern u32 g_7101880390;  // 0x7101880390
extern u32 g_7101880394;  // 0x7101880394
extern u32 g_7101880398;  // 0x7101880398
extern u32 g_710188039C;  // 0x710188039C
extern u32 g_71018803A0;  // 0x71018803A0
extern u32 g_71018803A4;  // 0x71018803A4
extern u32 g_71018803A8;  // 0x71018803A8
extern u32 g_71018803AC;  // 0x71018803AC
extern u32 g_71018803B0;  // 0x71018803B0
extern u32 g_71018803B4;  // 0x71018803B4
extern u32 g_71018803B8;  // 0x71018803B8
extern u32 g_71018803BC;  // 0x71018803BC
extern u32 g_710188041C;  // 0x710188041C

void Init_00E9AEB0() {  // 0x7100E9AEB0
    g_7101880384 = 0;
    g_7101880388 = 0x54484B41;
    g_710188038C = 0x434F4D50;
    g_7101880390 = 0x54454D50;
    g_7101880394 = 0;
    g_7101880398 = 0x41435456;
    g_710188039C = 0x49435456;
    g_71018803A0 = 0;
    g_71018803A4 = 0x41435456;
    g_71018803A8 = 0x49435456;
    g_71018803AC = 0x5844454C;
    g_71018803B0 = 0x4C414354;
    g_71018803B4 = 0x54414354;
    g_71018803B8 = 0x41434D50;
    g_71018803BC = 0x49434D50;
    g_71018803C0 = 0xFFFFFFFFFFFFFFFF;
    g_71018803C8 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_71018803D8.f_0 = 0xF1735348;
    g_71018803D8.f_4 = 0;
    g_71018803D8.f_C = 0;
    g_71018803EC.f_0 = 0x8E3F9FA5;
    g_71018803EC.f_4 = 0;
    g_71018803EC.f_C = 0;
    g_7101880400.f_0 = 0x12D934F4;
    g_7101880400.f_4 = 0;
    g_7101880400.f_C = 0;
    g_7101880414 = 0xFFFFFFFFFFFFFFFF;
    g_710188041C = 0;
}
