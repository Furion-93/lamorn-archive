// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A81240 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A81254 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A81268 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Guid g_7101A81228;  // 0x7101A81228
extern u64a4 g_7101A81238;  // 0x7101A81238
extern Obj_7101A81240 g_7101A81240;  // 0x7101A81240
extern Obj_7101A81254 g_7101A81254;  // 0x7101A81254
extern Obj_7101A81268 g_7101A81268;  // 0x7101A81268
extern u32 g_7101A811E8;  // 0x7101A811E8
extern u32 g_7101A811EC;  // 0x7101A811EC
extern u32 g_7101A811F0;  // 0x7101A811F0
extern u32 g_7101A811F4;  // 0x7101A811F4
extern u32 g_7101A811F8;  // 0x7101A811F8
extern u32 g_7101A811FC;  // 0x7101A811FC
extern u32 g_7101A81200;  // 0x7101A81200
extern u32 g_7101A81204;  // 0x7101A81204
extern u32 g_7101A81208;  // 0x7101A81208
extern u32 g_7101A8120C;  // 0x7101A8120C
extern u32 g_7101A81210;  // 0x7101A81210
extern u32 g_7101A81214;  // 0x7101A81214
extern u32 g_7101A81218;  // 0x7101A81218
extern u32 g_7101A8121C;  // 0x7101A8121C
extern u32 g_7101A81220;  // 0x7101A81220
extern u32 g_7101A8127C;  // 0x7101A8127C

void Init_012DCB60() {  // 0x71012DCB60
    g_7101A811E8 = 0;
    g_7101A811EC = 0x54484B41;
    g_7101A811F0 = 0x434F4D50;
    g_7101A811F4 = 0x54454D50;
    g_7101A811F8 = 0;
    g_7101A811FC = 0x41435456;
    g_7101A81200 = 0x49435456;
    g_7101A81204 = 0;
    g_7101A81208 = 0x41435456;
    g_7101A8120C = 0x49435456;
    g_7101A81210 = 0x5844454C;
    g_7101A81214 = 0x4C414354;
    g_7101A81218 = 0x54414354;
    g_7101A8121C = 0x41434D50;
    g_7101A81220 = 0x49434D50;
    g_7101A81228 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011", 0x24);
    g_7101A81238 = 0xFFFFFFFFFFFFFFFF;
    g_7101A81240.f_0 = 0xF1735348;
    g_7101A81240.f_4 = 0;
    g_7101A81240.f_C = 0;
    g_7101A81254.f_0 = 0x8E3F9FA5;
    g_7101A81254.f_4 = 0;
    g_7101A81254.f_C = 0;
    g_7101A81268.f_0 = 0x12D934F4;
    g_7101A81268.f_4 = 0;
    g_7101A81268.f_C = 0;
    g_7101A8127C = 0;
}
