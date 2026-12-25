// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A6FF10 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_7101A6FF10 g_7101A6FF10;  // 0x7101A6FF10
extern u64a4 g_7101A6FF24;  // 0x7101A6FF24
extern Guid g_7101A6FF30;  // 0x7101A6FF30
extern u32 g_7101A6FED4;  // 0x7101A6FED4
extern u32 g_7101A6FED8;  // 0x7101A6FED8
extern u32 g_7101A6FEDC;  // 0x7101A6FEDC
extern u32 g_7101A6FEE0;  // 0x7101A6FEE0
extern u32 g_7101A6FEE4;  // 0x7101A6FEE4
extern u32 g_7101A6FEE8;  // 0x7101A6FEE8
extern u32 g_7101A6FEEC;  // 0x7101A6FEEC
extern u32 g_7101A6FEF0;  // 0x7101A6FEF0
extern u32 g_7101A6FEF4;  // 0x7101A6FEF4
extern u32 g_7101A6FEF8;  // 0x7101A6FEF8
extern u32 g_7101A6FEFC;  // 0x7101A6FEFC
extern u32 g_7101A6FF00;  // 0x7101A6FF00
extern u32 g_7101A6FF04;  // 0x7101A6FF04
extern u32 g_7101A6FF08;  // 0x7101A6FF08
extern u32 g_7101A6FF0C;  // 0x7101A6FF0C
extern u32 g_7101A6FF40;  // 0x7101A6FF40

void Init_012AAB20() {  // 0x71012AAB20
    g_7101A6FED4 = 0;
    g_7101A6FED8 = 0x54484B41;
    g_7101A6FEDC = 0x434F4D50;
    g_7101A6FEE0 = 0x54454D50;
    g_7101A6FEE4 = 0;
    g_7101A6FEE8 = 0x41435456;
    g_7101A6FEEC = 0x49435456;
    g_7101A6FEF0 = 0;
    g_7101A6FEF4 = 0x41435456;
    g_7101A6FEF8 = 0x49435456;
    g_7101A6FEFC = 0x5844454C;
    g_7101A6FF00 = 0x4C414354;
    g_7101A6FF04 = 0x54414354;
    g_7101A6FF08 = 0x41434D50;
    g_7101A6FF0C = 0x49434D50;
    g_7101A6FF10.f_0 = 0x69D08E75;
    g_7101A6FF10.f_4 = 0;
    g_7101A6FF10.f_C = 0;
    g_7101A6FF24 = 0xFFFFFFFFFFFFFFFF;
    g_7101A6FF30 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011", 0x24);
    g_7101A6FF40 = 0;
}
