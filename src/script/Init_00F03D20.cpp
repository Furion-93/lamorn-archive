// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71018A47E4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018A47F8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018A480C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_71018A47D4;  // 0x71018A47D4
extern u64a4 g_71018A47DC;  // 0x71018A47DC
extern Obj_71018A47E4 g_71018A47E4;  // 0x71018A47E4
extern Obj_71018A47F8 g_71018A47F8;  // 0x71018A47F8
extern Obj_71018A480C g_71018A480C;  // 0x71018A480C
extern Guid g_71018A4820;  // 0x71018A4820
extern u32 g_71018A4798;  // 0x71018A4798
extern u32 g_71018A479C;  // 0x71018A479C
extern u32 g_71018A47A0;  // 0x71018A47A0
extern u32 g_71018A47A4;  // 0x71018A47A4
extern u32 g_71018A47A8;  // 0x71018A47A8
extern u32 g_71018A47AC;  // 0x71018A47AC
extern u32 g_71018A47B0;  // 0x71018A47B0
extern u32 g_71018A47B4;  // 0x71018A47B4
extern u32 g_71018A47B8;  // 0x71018A47B8
extern u32 g_71018A47BC;  // 0x71018A47BC
extern u32 g_71018A47C0;  // 0x71018A47C0
extern u32 g_71018A47C4;  // 0x71018A47C4
extern u32 g_71018A47C8;  // 0x71018A47C8
extern u32 g_71018A47CC;  // 0x71018A47CC
extern u32 g_71018A47D0;  // 0x71018A47D0
extern u32 g_71018A4830;  // 0x71018A4830

void Init_00F03D20() {  // 0x7100F03D20
    g_71018A4798 = 0;
    g_71018A479C = 0x54484B41;
    g_71018A47A0 = 0x434F4D50;
    g_71018A47A4 = 0x54454D50;
    g_71018A47A8 = 0;
    g_71018A47AC = 0x41435456;
    g_71018A47B0 = 0x49435456;
    g_71018A47B4 = 0;
    g_71018A47B8 = 0x41435456;
    g_71018A47BC = 0x49435456;
    g_71018A47C0 = 0x5844454C;
    g_71018A47C4 = 0x4C414354;
    g_71018A47C8 = 0x54414354;
    g_71018A47CC = 0x41434D50;
    g_71018A47D0 = 0x49434D50;
    g_71018A47D4 = 0xFFFFFFFFFFFFFFFF;
    g_71018A47DC = 0xFFFFFFFFFFFFFFFF;
    g_71018A47E4.f_C = 0;
    g_71018A47E4.f_0 = 0xF1735348;
    g_71018A47E4.f_4 = 0;
    g_71018A47F8.f_C = 0;
    g_71018A47F8.f_0 = 0x8E3F9FA5;
    g_71018A47F8.f_4 = 0;
    g_71018A480C.f_C = 0;
    g_71018A480C.f_0 = 0x12D934F4;
    g_71018A480C.f_4 = 0;
    g_71018A4820 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_71018A4830 = 0;
}
