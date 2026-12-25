// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_710195C59C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710195C5B0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710195C5C4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_710195C594;  // 0x710195C594
extern Obj_710195C59C g_710195C59C;  // 0x710195C59C
extern Obj_710195C5B0 g_710195C5B0;  // 0x710195C5B0
extern Obj_710195C5C4 g_710195C5C4;  // 0x710195C5C4
extern u64a4 g_710195C5D8;  // 0x710195C5D8
extern Guid g_710195C5E0;  // 0x710195C5E0
extern u32 g_710195C558;  // 0x710195C558
extern u32 g_710195C55C;  // 0x710195C55C
extern u32 g_710195C560;  // 0x710195C560
extern u32 g_710195C564;  // 0x710195C564
extern u32 g_710195C568;  // 0x710195C568
extern u32 g_710195C56C;  // 0x710195C56C
extern u32 g_710195C570;  // 0x710195C570
extern u32 g_710195C574;  // 0x710195C574
extern u32 g_710195C578;  // 0x710195C578
extern u32 g_710195C57C;  // 0x710195C57C
extern u32 g_710195C580;  // 0x710195C580
extern u32 g_710195C584;  // 0x710195C584
extern u32 g_710195C588;  // 0x710195C588
extern u32 g_710195C58C;  // 0x710195C58C
extern u32 g_710195C590;  // 0x710195C590
extern u32 g_710195C5F0;  // 0x710195C5F0
extern u32 g_710195E214;  // 0x710195E214
extern u32 g_710195E218;  // 0x710195E218
extern u32 g_710195E21C;  // 0x710195E21C
extern u32 g_710195E220;  // 0x710195E220
extern f32 g_710195E224;  // 0x710195E224
extern u32 g_710195E228;  // 0x710195E228
extern u32 g_710195E22C;  // 0x710195E22C
extern u32 g_710195E230;  // 0x710195E230
extern u32 g_710195E234;  // 0x710195E234

void Init_01015B00() {  // 0x7101015B00
    g_710195C558 = 0;
    g_710195C55C = 0x54484B41;
    g_710195C560 = 0x434F4D50;
    g_710195C564 = 0x54454D50;
    g_710195C568 = 0;
    g_710195C56C = 0x41435456;
    g_710195C570 = 0x49435456;
    g_710195C574 = 0;
    g_710195C578 = 0x41435456;
    g_710195C57C = 0x49435456;
    g_710195C580 = 0x5844454C;
    g_710195C584 = 0x4C414354;
    g_710195C588 = 0x54414354;
    g_710195C58C = 0x41434D50;
    g_710195C590 = 0x49434D50;
    g_710195C594 = 0xFFFFFFFFFFFFFFFF;
    g_710195C59C.f_0 = 0xF1735348;
    g_710195C59C.f_4 = 0;
    g_710195C59C.f_C = 0;
    g_710195C5B0.f_0 = 0x8E3F9FA5;
    g_710195C5B0.f_4 = 0;
    g_710195C5B0.f_C = 0;
    g_710195C5C4.f_0 = 0x12D934F4;
    g_710195C5C4.f_4 = 0;
    g_710195C5C4.f_C = 0;
    g_710195C5D8 = 0xFFFFFFFFFFFFFFFF;
    g_710195C5E0 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_710195C5F0 = 0;
    g_710195E214 = 0x7D8A5EC;
    g_710195E218 = 0x6702608;
    g_710195E21C = 0xD71B88C6;
    g_710195E220 = 0x825A7804;
    g_710195E224 = -1.5316719270686008e-07f;
    g_710195E228 = 0xF58525F2;
    g_710195E22C = 0x4520B84;
    g_710195E230 = 0x65B4730C;
    g_710195E234 = 0x114DD019;
}
