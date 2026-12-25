// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_710190828C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019082A0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019082B4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019082C8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_7101908240;  // 0x7101908240
extern u64a4 g_7101908284;  // 0x7101908284
extern Obj_710190828C g_710190828C;  // 0x710190828C
extern Obj_71019082A0 g_71019082A0;  // 0x71019082A0
extern Obj_71019082B4 g_71019082B4;  // 0x71019082B4
extern Obj_71019082C8 g_71019082C8;  // 0x71019082C8
extern Guid g_71019082E0;  // 0x71019082E0
extern u32 g_7101908248;  // 0x7101908248
extern u32 g_710190824C;  // 0x710190824C
extern u32 g_7101908250;  // 0x7101908250
extern u32 g_7101908254;  // 0x7101908254
extern u32 g_7101908258;  // 0x7101908258
extern u32 g_710190825C;  // 0x710190825C
extern u32 g_7101908260;  // 0x7101908260
extern u32 g_7101908264;  // 0x7101908264
extern u32 g_7101908268;  // 0x7101908268
extern u32 g_710190826C;  // 0x710190826C
extern u32 g_7101908270;  // 0x7101908270
extern u32 g_7101908274;  // 0x7101908274
extern u32 g_7101908278;  // 0x7101908278
extern u32 g_710190827C;  // 0x710190827C
extern u32 g_7101908280;  // 0x7101908280
extern u32 g_71019082F0;  // 0x71019082F0
extern u32 g_71019082F4;  // 0x71019082F4
extern u32 g_71019082F8;  // 0x71019082F8
extern u32 g_71019082FC;  // 0x71019082FC
extern u32 g_7101908300;  // 0x7101908300

void Init_00F8F4D0() {  // 0x7100F8F4D0
    g_7101908248 = 0;
    g_710190824C = 0x54484B41;
    g_7101908240 = 0xFFFFFFFFFFFFFFFF;
    g_7101908250 = 0x434F4D50;
    g_7101908254 = 0x54454D50;
    g_7101908258 = 0;
    g_710190825C = 0x41435456;
    g_7101908260 = 0x49435456;
    g_7101908264 = 0;
    g_7101908268 = 0x41435456;
    g_710190826C = 0x49435456;
    g_7101908270 = 0x5844454C;
    g_7101908274 = 0x4C414354;
    g_7101908278 = 0x54414354;
    g_710190827C = 0x41434D50;
    g_7101908280 = 0x49434D50;
    g_7101908284 = 0xFFFFFFFFFFFFFFFF;
    g_710190828C.f_C = 0;
    g_710190828C.f_0 = 0x69D08E75;
    g_710190828C.f_4 = 0;
    g_71019082A0.f_0 = 0xF1735348;
    g_71019082A0.f_4 = 0;
    g_71019082A0.f_C = 0;
    g_71019082B4.f_0 = 0x8E3F9FA5;
    g_71019082B4.f_4 = 0;
    g_71019082B4.f_C = 0;
    g_71019082C8.f_0 = 0x12D934F4;
    g_71019082C8.f_4 = 0;
    g_71019082C8.f_C = 0;
    g_71019082E0 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_71019082F0 = 0x799A288;
    g_71019082F4 = 0xA67521F5;
    g_71019082F8 = 0xAB2BE89D;
    g_71019082FC = 0x5ADCE4E;
    g_7101908300 = 0xDF6E9B44;
}
