// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101895C20 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101895C34 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101895C48 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_7101895C10;  // 0x7101895C10
extern u64a4 g_7101895C18;  // 0x7101895C18
extern Obj_7101895C20 g_7101895C20;  // 0x7101895C20
extern Obj_7101895C34 g_7101895C34;  // 0x7101895C34
extern Obj_7101895C48 g_7101895C48;  // 0x7101895C48
extern Guid g_7101895C60;  // 0x7101895C60
extern u32 g_7101895BD4;  // 0x7101895BD4
extern u32 g_7101895BD8;  // 0x7101895BD8
extern u32 g_7101895BDC;  // 0x7101895BDC
extern u32 g_7101895BE0;  // 0x7101895BE0
extern u32 g_7101895BE4;  // 0x7101895BE4
extern u32 g_7101895BE8;  // 0x7101895BE8
extern u32 g_7101895BEC;  // 0x7101895BEC
extern u32 g_7101895BF0;  // 0x7101895BF0
extern u32 g_7101895BF4;  // 0x7101895BF4
extern u32 g_7101895BF8;  // 0x7101895BF8
extern u32 g_7101895BFC;  // 0x7101895BFC
extern u32 g_7101895C00;  // 0x7101895C00
extern u32 g_7101895C04;  // 0x7101895C04
extern u32 g_7101895C08;  // 0x7101895C08
extern u32 g_7101895C0C;  // 0x7101895C0C
extern u32 g_7101895C70;  // 0x7101895C70

void Init_00EE8F90() {  // 0x7100EE8F90
    g_7101895BD4 = 0;
    g_7101895BD8 = 0x54484B41;
    g_7101895BDC = 0x434F4D50;
    g_7101895BE0 = 0x54454D50;
    g_7101895BE4 = 0;
    g_7101895BE8 = 0x41435456;
    g_7101895BEC = 0x49435456;
    g_7101895BF0 = 0;
    g_7101895BF4 = 0x41435456;
    g_7101895BF8 = 0x49435456;
    g_7101895BFC = 0x5844454C;
    g_7101895C00 = 0x4C414354;
    g_7101895C04 = 0x54414354;
    g_7101895C08 = 0x41434D50;
    g_7101895C0C = 0x49434D50;
    g_7101895C10 = 0xFFFFFFFFFFFFFFFF;
    g_7101895C18 = 0xFFFFFFFFFFFFFFFF;
    g_7101895C20.f_C = 0;
    g_7101895C20.f_0 = 0xF1735348;
    g_7101895C20.f_4 = 0;
    g_7101895C34.f_C = 0;
    g_7101895C34.f_0 = 0x8E3F9FA5;
    g_7101895C34.f_4 = 0;
    g_7101895C48.f_C = 0;
    g_7101895C48.f_0 = 0x12D934F4;
    g_7101895C48.f_4 = 0;
    g_7101895C60 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_7101895C70 = 0;
}
