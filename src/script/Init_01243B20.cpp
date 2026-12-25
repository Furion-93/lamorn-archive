// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A0C20C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_7101A0A5CC;  // 0x7101A0A5CC
extern Guid g_7101A0A5D8;  // 0x7101A0A5D8
extern Obj_7101A0C20C g_7101A0C20C;  // 0x7101A0C20C
extern u32 g_7101A0A590;  // 0x7101A0A590
extern u32 g_7101A0A594;  // 0x7101A0A594
extern u32 g_7101A0A598;  // 0x7101A0A598
extern u32 g_7101A0A59C;  // 0x7101A0A59C
extern u32 g_7101A0A5A0;  // 0x7101A0A5A0
extern u32 g_7101A0A5A4;  // 0x7101A0A5A4
extern u32 g_7101A0A5A8;  // 0x7101A0A5A8
extern u32 g_7101A0A5AC;  // 0x7101A0A5AC
extern u32 g_7101A0A5B0;  // 0x7101A0A5B0
extern u32 g_7101A0A5B4;  // 0x7101A0A5B4
extern u32 g_7101A0A5B8;  // 0x7101A0A5B8
extern u32 g_7101A0A5BC;  // 0x7101A0A5BC
extern u32 g_7101A0A5C0;  // 0x7101A0A5C0
extern u32 g_7101A0A5C4;  // 0x7101A0A5C4
extern u32 g_7101A0A5C8;  // 0x7101A0A5C8
extern u32 g_7101A0A5E8;  // 0x7101A0A5E8
extern u32 g_7101A0C220;  // 0x7101A0C220

void Init_01243B20() {  // 0x7101243B20
    g_7101A0A590 = 0;
    g_7101A0A594 = 0x54484B41;
    g_7101A0A598 = 0x434F4D50;
    g_7101A0A59C = 0x54454D50;
    g_7101A0A5A0 = 0;
    g_7101A0A5A4 = 0x41435456;
    g_7101A0A5A8 = 0x49435456;
    g_7101A0A5AC = 0;
    g_7101A0A5B0 = 0x41435456;
    g_7101A0A5B4 = 0x49435456;
    g_7101A0A5B8 = 0x5844454C;
    g_7101A0A5BC = 0x4C414354;
    g_7101A0A5C0 = 0x54414354;
    g_7101A0A5C4 = 0x41434D50;
    g_7101A0A5C8 = 0x49434D50;
    g_7101A0A5CC = 0xFFFFFFFFFFFFFFFF;
    g_7101A0A5D8 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011", 0x24);
    g_7101A0A5E8 = 0;
    g_7101A0C20C.f_0 = 0x69D08E75;
    g_7101A0C20C.f_4 = 0;
    g_7101A0C20C.f_C = 0;
    g_7101A0C220 = 0x70F5CE29;
}
