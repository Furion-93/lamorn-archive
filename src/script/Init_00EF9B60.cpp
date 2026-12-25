// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_710189D088 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710189D09C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710189D0B0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710189D0E0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_710189D080;  // 0x710189D080
extern Obj_710189D088 g_710189D088;  // 0x710189D088
extern Obj_710189D09C g_710189D09C;  // 0x710189D09C
extern Obj_710189D0B0 g_710189D0B0;  // 0x710189D0B0
extern u64a4 g_710189D0C4;  // 0x710189D0C4
extern Guid g_710189D0D0;  // 0x710189D0D0
extern Obj_710189D0E0 g_710189D0E0;  // 0x710189D0E0
extern u32 g_710189D044;  // 0x710189D044
extern u32 g_710189D048;  // 0x710189D048
extern u32 g_710189D04C;  // 0x710189D04C
extern u32 g_710189D050;  // 0x710189D050
extern u32 g_710189D054;  // 0x710189D054
extern u32 g_710189D058;  // 0x710189D058
extern u32 g_710189D05C;  // 0x710189D05C
extern u32 g_710189D060;  // 0x710189D060
extern u32 g_710189D064;  // 0x710189D064
extern u32 g_710189D068;  // 0x710189D068
extern u32 g_710189D06C;  // 0x710189D06C
extern u32 g_710189D070;  // 0x710189D070
extern u32 g_710189D074;  // 0x710189D074
extern u32 g_710189D078;  // 0x710189D078
extern u32 g_710189D07C;  // 0x710189D07C
extern u32 g_710189D0F4;  // 0x710189D0F4

void Init_00EF9B60() {  // 0x7100EF9B60
    g_710189D044 = 0;
    g_710189D048 = 0x54484B41;
    g_710189D04C = 0x434F4D50;
    g_710189D050 = 0x54454D50;
    g_710189D054 = 0;
    g_710189D058 = 0x41435456;
    g_710189D05C = 0x49435456;
    g_710189D060 = 0;
    g_710189D064 = 0x41435456;
    g_710189D068 = 0x49435456;
    g_710189D06C = 0x5844454C;
    g_710189D070 = 0x4C414354;
    g_710189D074 = 0x54414354;
    g_710189D078 = 0x41434D50;
    g_710189D07C = 0x49434D50;
    g_710189D080 = 0xFFFFFFFFFFFFFFFF;
    g_710189D088.f_0 = 0xF1735348;
    g_710189D088.f_4 = 0;
    g_710189D088.f_C = 0;
    g_710189D09C.f_0 = 0x8E3F9FA5;
    g_710189D09C.f_4 = 0;
    g_710189D09C.f_C = 0;
    g_710189D0B0.f_0 = 0x12D934F4;
    g_710189D0B0.f_4 = 0;
    g_710189D0B0.f_C = 0;
    g_710189D0C4 = 0xFFFFFFFFFFFFFFFF;
    g_710189D0D0 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_710189D0E0.f_0 = 0x69D08E75;
    g_710189D0E0.f_4 = 0;
    g_710189D0E0.f_C = 0;
    g_710189D0F4 = 0;
}
