// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A2CA2C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A2CA40 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A2CA54 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_7101A2CA1C;  // 0x7101A2CA1C
extern u64a4 g_7101A2CA24;  // 0x7101A2CA24
extern Obj_7101A2CA2C g_7101A2CA2C;  // 0x7101A2CA2C
extern Obj_7101A2CA40 g_7101A2CA40;  // 0x7101A2CA40
extern Obj_7101A2CA54 g_7101A2CA54;  // 0x7101A2CA54
extern Guid g_7101A2CA68;  // 0x7101A2CA68
extern u32 g_7101A2C9E0;  // 0x7101A2C9E0
extern u32 g_7101A2C9E4;  // 0x7101A2C9E4
extern u32 g_7101A2C9E8;  // 0x7101A2C9E8
extern u32 g_7101A2C9EC;  // 0x7101A2C9EC
extern u32 g_7101A2C9F0;  // 0x7101A2C9F0
extern u32 g_7101A2C9F4;  // 0x7101A2C9F4
extern u32 g_7101A2C9F8;  // 0x7101A2C9F8
extern u32 g_7101A2C9FC;  // 0x7101A2C9FC
extern u32 g_7101A2CA00;  // 0x7101A2CA00
extern u32 g_7101A2CA04;  // 0x7101A2CA04
extern u32 g_7101A2CA08;  // 0x7101A2CA08
extern u32 g_7101A2CA0C;  // 0x7101A2CA0C
extern u32 g_7101A2CA10;  // 0x7101A2CA10
extern u32 g_7101A2CA14;  // 0x7101A2CA14
extern u32 g_7101A2CA18;  // 0x7101A2CA18
extern u32 g_7101A2CA78;  // 0x7101A2CA78
extern u32 g_7101A2E69C;  // 0x7101A2E69C
extern u32 g_7101A2E6A0;  // 0x7101A2E6A0

void Init_01266A20() {  // 0x7101266A20
    g_7101A2C9E0 = 0;
    g_7101A2C9E4 = 0x54484B41;
    g_7101A2C9E8 = 0x434F4D50;
    g_7101A2C9EC = 0x54454D50;
    g_7101A2C9F0 = 0;
    g_7101A2C9F4 = 0x41435456;
    g_7101A2C9F8 = 0x49435456;
    g_7101A2C9FC = 0;
    g_7101A2CA00 = 0x41435456;
    g_7101A2CA04 = 0x49435456;
    g_7101A2CA08 = 0x5844454C;
    g_7101A2CA0C = 0x4C414354;
    g_7101A2CA10 = 0x54414354;
    g_7101A2CA14 = 0x41434D50;
    g_7101A2CA18 = 0x49434D50;
    g_7101A2CA1C = 0xFFFFFFFFFFFFFFFF;
    g_7101A2CA24 = 0xFFFFFFFFFFFFFFFF;
    g_7101A2CA2C.f_C = 0;
    g_7101A2CA2C.f_0 = 0xF1735348;
    g_7101A2CA2C.f_4 = 0;
    g_7101A2CA40.f_C = 0;
    g_7101A2CA40.f_0 = 0x8E3F9FA5;
    g_7101A2CA40.f_4 = 0;
    g_7101A2CA54.f_C = 0;
    g_7101A2CA54.f_0 = 0x12D934F4;
    g_7101A2CA54.f_4 = 0;
    g_7101A2CA68 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_7101A2CA78 = 0;
    g_7101A2E69C = 0xAE622508;
    g_7101A2E6A0 = 0x83F50000;
}
