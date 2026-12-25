// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019D042C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019D0440 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019D0454 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_71019D03E0;  // 0x71019D03E0
extern u64a4 g_71019D0424;  // 0x71019D0424
extern Obj_71019D042C g_71019D042C;  // 0x71019D042C
extern Obj_71019D0440 g_71019D0440;  // 0x71019D0440
extern Obj_71019D0454 g_71019D0454;  // 0x71019D0454
extern Guid g_71019D0468;  // 0x71019D0468
extern u32 g_71019D03E8;  // 0x71019D03E8
extern u32 g_71019D03EC;  // 0x71019D03EC
extern u32 g_71019D03F0;  // 0x71019D03F0
extern u32 g_71019D03F4;  // 0x71019D03F4
extern u32 g_71019D03F8;  // 0x71019D03F8
extern u32 g_71019D03FC;  // 0x71019D03FC
extern u32 g_71019D0400;  // 0x71019D0400
extern u32 g_71019D0404;  // 0x71019D0404
extern u32 g_71019D0408;  // 0x71019D0408
extern u32 g_71019D040C;  // 0x71019D040C
extern u32 g_71019D0410;  // 0x71019D0410
extern u32 g_71019D0414;  // 0x71019D0414
extern u32 g_71019D0418;  // 0x71019D0418
extern u32 g_71019D041C;  // 0x71019D041C
extern u32 g_71019D0420;  // 0x71019D0420
extern u32 g_71019D0478;  // 0x71019D0478

void Init_011F1CA0() {  // 0x71011F1CA0
    g_71019D03E8 = 0;
    g_71019D03EC = 0x54484B41;
    g_71019D03E0 = 0xFFFFFFFFFFFFFFFF;
    g_71019D03F0 = 0x434F4D50;
    g_71019D03F4 = 0x54454D50;
    g_71019D03F8 = 0;
    g_71019D03FC = 0x41435456;
    g_71019D0400 = 0x49435456;
    g_71019D0404 = 0;
    g_71019D0408 = 0x41435456;
    g_71019D040C = 0x49435456;
    g_71019D0410 = 0x5844454C;
    g_71019D0414 = 0x4C414354;
    g_71019D0418 = 0x54414354;
    g_71019D041C = 0x41434D50;
    g_71019D0420 = 0x49434D50;
    g_71019D0424 = 0xFFFFFFFFFFFFFFFF;
    g_71019D042C.f_C = 0;
    g_71019D042C.f_0 = 0xF1735348;
    g_71019D042C.f_4 = 0;
    g_71019D0440.f_C = 0;
    g_71019D0440.f_0 = 0x8E3F9FA5;
    g_71019D0440.f_4 = 0;
    g_71019D0454.f_C = 0;
    g_71019D0454.f_0 = 0x12D934F4;
    g_71019D0454.f_4 = 0;
    g_71019D0468 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_71019D0478 = 0;
}
