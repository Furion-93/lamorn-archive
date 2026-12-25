// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101AB99F0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101AB9A04 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101AB9A18 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_7101AB99E8;  // 0x7101AB99E8
extern Obj_7101AB99F0 g_7101AB99F0;  // 0x7101AB99F0
extern Obj_7101AB9A04 g_7101AB9A04;  // 0x7101AB9A04
extern Obj_7101AB9A18 g_7101AB9A18;  // 0x7101AB9A18
extern Guid g_7101AB9A30;  // 0x7101AB9A30
extern u32 g_7101AB99AC;  // 0x7101AB99AC
extern u32 g_7101AB99B0;  // 0x7101AB99B0
extern u32 g_7101AB99B4;  // 0x7101AB99B4
extern u32 g_7101AB99B8;  // 0x7101AB99B8
extern u32 g_7101AB99BC;  // 0x7101AB99BC
extern u32 g_7101AB99C0;  // 0x7101AB99C0
extern u32 g_7101AB99C4;  // 0x7101AB99C4
extern u32 g_7101AB99C8;  // 0x7101AB99C8
extern u32 g_7101AB99CC;  // 0x7101AB99CC
extern u32 g_7101AB99D0;  // 0x7101AB99D0
extern u32 g_7101AB99D4;  // 0x7101AB99D4
extern u32 g_7101AB99D8;  // 0x7101AB99D8
extern u32 g_7101AB99DC;  // 0x7101AB99DC
extern u32 g_7101AB99E0;  // 0x7101AB99E0
extern u32 g_7101AB99E4;  // 0x7101AB99E4
extern u32 g_7101AB9A40;  // 0x7101AB9A40
extern u32 g_7101ABB664;  // 0x7101ABB664

void Init_0135A380() {  // 0x710135A380
    g_7101AB99AC = 0;
    g_7101AB99B0 = 0x54484B41;
    g_7101AB99B4 = 0x434F4D50;
    g_7101AB99B8 = 0x54454D50;
    g_7101AB99BC = 0;
    g_7101AB99C0 = 0x41435456;
    g_7101AB99C4 = 0x49435456;
    g_7101AB99C8 = 0;
    g_7101AB99CC = 0x41435456;
    g_7101AB99D0 = 0x49435456;
    g_7101AB99D4 = 0x5844454C;
    g_7101AB99D8 = 0x4C414354;
    g_7101AB99DC = 0x54414354;
    g_7101AB99E0 = 0x41434D50;
    g_7101AB99E4 = 0x49434D50;
    g_7101AB99E8 = 0xFFFFFFFFFFFFFFFF;
    g_7101AB99F0.f_0 = 0xF1735348;
    g_7101AB99F0.f_4 = 0;
    g_7101AB99F0.f_C = 0;
    g_7101AB9A04.f_0 = 0x8E3F9FA5;
    g_7101AB9A04.f_4 = 0;
    g_7101AB9A04.f_C = 0;
    g_7101AB9A18.f_0 = 0x12D934F4;
    g_7101AB9A18.f_4 = 0;
    g_7101AB9A18.f_C = 0;
    g_7101AB9A30 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011", 0x24);
    g_7101AB9A40 = 0;
    g_7101ABB664 = 0x52BA650E;
}
