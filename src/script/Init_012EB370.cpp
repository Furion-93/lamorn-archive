// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A8895C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A88970 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A88984 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A889A0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_7101A8895C g_7101A8895C;  // 0x7101A8895C
extern Obj_7101A88970 g_7101A88970;  // 0x7101A88970
extern Obj_7101A88984 g_7101A88984;  // 0x7101A88984
extern u64a4 g_7101A88998;  // 0x7101A88998
extern Obj_7101A889A0 g_7101A889A0;  // 0x7101A889A0
extern u64a4 g_7101A889B4;  // 0x7101A889B4
extern Guid g_7101A889C0;  // 0x7101A889C0
extern u32 g_7101A88920;  // 0x7101A88920
extern u32 g_7101A88924;  // 0x7101A88924
extern u32 g_7101A88928;  // 0x7101A88928
extern u32 g_7101A8892C;  // 0x7101A8892C
extern u32 g_7101A88930;  // 0x7101A88930
extern u32 g_7101A88934;  // 0x7101A88934
extern u32 g_7101A88938;  // 0x7101A88938
extern u32 g_7101A8893C;  // 0x7101A8893C
extern u32 g_7101A88940;  // 0x7101A88940
extern u32 g_7101A88944;  // 0x7101A88944
extern u32 g_7101A88948;  // 0x7101A88948
extern u32 g_7101A8894C;  // 0x7101A8894C
extern u32 g_7101A88950;  // 0x7101A88950
extern u32 g_7101A88954;  // 0x7101A88954
extern u32 g_7101A88958;  // 0x7101A88958
extern u32 g_7101A889D0;  // 0x7101A889D0
extern u32 g_7101A8A5F4;  // 0x7101A8A5F4

void Init_012EB370() {  // 0x71012EB370
    g_7101A88920 = 0;
    g_7101A88924 = 0x54484B41;
    g_7101A88928 = 0x434F4D50;
    g_7101A8892C = 0x54454D50;
    g_7101A88930 = 0;
    g_7101A88934 = 0x41435456;
    g_7101A88938 = 0x49435456;
    g_7101A8893C = 0;
    g_7101A88940 = 0x41435456;
    g_7101A88944 = 0x49435456;
    g_7101A88948 = 0x5844454C;
    g_7101A8894C = 0x4C414354;
    g_7101A88950 = 0x54414354;
    g_7101A88954 = 0x41434D50;
    g_7101A88958 = 0x49434D50;
    g_7101A8895C.f_0 = 0xF1735348;
    g_7101A8895C.f_4 = 0;
    g_7101A8895C.f_C = 0;
    g_7101A88970.f_0 = 0x8E3F9FA5;
    g_7101A88970.f_4 = 0;
    g_7101A88970.f_C = 0;
    g_7101A88984.f_0 = 0x12D934F4;
    g_7101A88984.f_4 = 0;
    g_7101A88984.f_C = 0;
    g_7101A88998 = 0xFFFFFFFFFFFFFFFF;
    g_7101A889A0.f_0 = 0x69D08E75;
    g_7101A889A0.f_4 = 0;
    g_7101A889A0.f_C = 0;
    g_7101A889B4 = 0xFFFFFFFFFFFFFFFF;
    g_7101A889C0 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_7101A889D0 = 0;
    g_7101A8A5F4 = 0x72E1F649;
}
