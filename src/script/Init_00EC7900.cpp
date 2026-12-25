// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101884294 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018842A8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018842BC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018842D0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_710188428C;  // 0x710188428C
extern Obj_7101884294 g_7101884294;  // 0x7101884294
extern Obj_71018842A8 g_71018842A8;  // 0x71018842A8
extern Obj_71018842BC g_71018842BC;  // 0x71018842BC
extern Obj_71018842D0 g_71018842D0;  // 0x71018842D0
extern u64a4 g_71018842E4;  // 0x71018842E4
extern Guid g_71018842F0;  // 0x71018842F0
extern u32 g_7101884248;  // 0x7101884248
extern u32 g_710188424C;  // 0x710188424C
extern u32 g_7101884250;  // 0x7101884250
extern u32 g_7101884254;  // 0x7101884254
extern u32 g_7101884258;  // 0x7101884258
extern u32 g_710188425C;  // 0x710188425C
extern u32 g_7101884260;  // 0x7101884260
extern u32 g_7101884264;  // 0x7101884264
extern u32 g_7101884268;  // 0x7101884268
extern u32 g_710188426C;  // 0x710188426C
extern u32 g_7101884270;  // 0x7101884270
extern u32 g_7101884274;  // 0x7101884274
extern u32 g_7101884278;  // 0x7101884278
extern u32 g_710188427C;  // 0x710188427C
extern u32 g_7101884280;  // 0x7101884280
extern f32 g_7101884284;  // 0x7101884284
extern f32 g_7101884288;  // 0x7101884288
extern u32 g_7101884300;  // 0x7101884300

void Init_00EC7900() {  // 0x7100EC7900
    g_7101884248 = 0;
    g_710188424C = 0x54484B41;
    g_7101884250 = 0x434F4D50;
    g_7101884254 = 0x54454D50;
    g_7101884258 = 0;
    g_710188425C = 0x41435456;
    g_7101884260 = 0x49435456;
    g_7101884264 = 0;
    g_7101884268 = 0x41435456;
    g_710188426C = 0x49435456;
    g_7101884270 = 0x5844454C;
    g_7101884274 = 0x4C414354;
    g_7101884278 = 0x54414354;
    g_710188427C = 0x41434D50;
    g_7101884280 = 0x49434D50;
    g_7101884284 = 0.1745329201221466f;
    g_7101884288 = 0.0872664600610733f;
    g_710188428C = 0xFFFFFFFFFFFFFFFF;
    g_7101884294.f_0 = 0xF1735348;
    g_7101884294.f_4 = 0;
    g_7101884294.f_C = 0;
    g_71018842A8.f_0 = 0x8E3F9FA5;
    g_71018842A8.f_4 = 0;
    g_71018842A8.f_C = 0;
    g_71018842BC.f_0 = 0x12D934F4;
    g_71018842BC.f_4 = 0;
    g_71018842BC.f_C = 0;
    g_71018842D0.f_0 = 0x69D08E75;
    g_71018842D0.f_4 = 0;
    g_71018842D0.f_C = 0;
    g_71018842E4 = 0xFFFFFFFFFFFFFFFF;
    g_71018842F0 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_7101884300 = 0;
}
