// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A04CE8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A04CFC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A04D10 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_7101A04CE0;  // 0x7101A04CE0
extern Obj_7101A04CE8 g_7101A04CE8;  // 0x7101A04CE8
extern Obj_7101A04CFC g_7101A04CFC;  // 0x7101A04CFC
extern Obj_7101A04D10 g_7101A04D10;  // 0x7101A04D10
extern Guid g_7101A04D28;  // 0x7101A04D28
extern u32 g_7101A04CA4;  // 0x7101A04CA4
extern u32 g_7101A04CA8;  // 0x7101A04CA8
extern u32 g_7101A04CAC;  // 0x7101A04CAC
extern u32 g_7101A04CB0;  // 0x7101A04CB0
extern u32 g_7101A04CB4;  // 0x7101A04CB4
extern u32 g_7101A04CB8;  // 0x7101A04CB8
extern u32 g_7101A04CBC;  // 0x7101A04CBC
extern u32 g_7101A04CC0;  // 0x7101A04CC0
extern u32 g_7101A04CC4;  // 0x7101A04CC4
extern u32 g_7101A04CC8;  // 0x7101A04CC8
extern u32 g_7101A04CCC;  // 0x7101A04CCC
extern u32 g_7101A04CD0;  // 0x7101A04CD0
extern u32 g_7101A04CD4;  // 0x7101A04CD4
extern u32 g_7101A04CD8;  // 0x7101A04CD8
extern u32 g_7101A04CDC;  // 0x7101A04CDC
extern u32 g_7101A04D38;  // 0x7101A04D38
extern u32 g_7101A04D3C;  // 0x7101A04D3C
extern u32 g_7101A04D40;  // 0x7101A04D40
extern u32 g_7101A04D44;  // 0x7101A04D44
extern f32 g_7101A04D48;  // 0x7101A04D48
extern u32 g_7101A04D4C;  // 0x7101A04D4C

void Init_0123B250() {  // 0x710123B250
    g_7101A04CA4 = 0;
    g_7101A04CA8 = 0x54484B41;
    g_7101A04CAC = 0x434F4D50;
    g_7101A04CB0 = 0x54454D50;
    g_7101A04CB4 = 0;
    g_7101A04CB8 = 0x41435456;
    g_7101A04CBC = 0x49435456;
    g_7101A04CC0 = 0;
    g_7101A04CC4 = 0x41435456;
    g_7101A04CC8 = 0x49435456;
    g_7101A04CCC = 0x5844454C;
    g_7101A04CD0 = 0x4C414354;
    g_7101A04CD4 = 0x54414354;
    g_7101A04CD8 = 0x41434D50;
    g_7101A04CDC = 0x49434D50;
    g_7101A04CE0 = 0xFFFFFFFFFFFFFFFF;
    g_7101A04CE8.f_0 = 0xF1735348;
    g_7101A04CE8.f_4 = 0;
    g_7101A04CE8.f_C = 0;
    g_7101A04CFC.f_0 = 0x8E3F9FA5;
    g_7101A04CFC.f_4 = 0;
    g_7101A04CFC.f_C = 0;
    g_7101A04D10.f_0 = 0x12D934F4;
    g_7101A04D10.f_4 = 0;
    g_7101A04D10.f_C = 0;
    g_7101A04D28 = ParseGuid("8251ceb6-4f38-4400-aa14-343527958a12", 0x24);
    g_7101A04D38 = 0x14241913;
    g_7101A04D3C = 0x915A0CC0;
    g_7101A04D40 = 0xB3056598;
    g_7101A04D44 = 0xF1904871;
    g_7101A04D48 = -46465.16796875f;
    g_7101A04D4C = 0x16CCC60B;
}
