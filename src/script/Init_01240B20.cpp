// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A088E4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A088F8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A0890C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A08928 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_7101A088E4 g_7101A088E4;  // 0x7101A088E4
extern Obj_7101A088F8 g_7101A088F8;  // 0x7101A088F8
extern Obj_7101A0890C g_7101A0890C;  // 0x7101A0890C
extern u64a4 g_7101A08920;  // 0x7101A08920
extern Obj_7101A08928 g_7101A08928;  // 0x7101A08928
extern Guid g_7101A08940;  // 0x7101A08940
extern u32 g_7101A088A0;  // 0x7101A088A0
extern u32 g_7101A088A4;  // 0x7101A088A4
extern u32 g_7101A088A8;  // 0x7101A088A8
extern u32 g_7101A088AC;  // 0x7101A088AC
extern u32 g_7101A088B0;  // 0x7101A088B0
extern u32 g_7101A088B4;  // 0x7101A088B4
extern u32 g_7101A088B8;  // 0x7101A088B8
extern u32 g_7101A088BC;  // 0x7101A088BC
extern u32 g_7101A088C0;  // 0x7101A088C0
extern u32 g_7101A088C4;  // 0x7101A088C4
extern u32 g_7101A088C8;  // 0x7101A088C8
extern u32 g_7101A088CC;  // 0x7101A088CC
extern u32 g_7101A088D0;  // 0x7101A088D0
extern u32 g_7101A088D4;  // 0x7101A088D4
extern u32 g_7101A088D8;  // 0x7101A088D8
extern f32 g_7101A088DC;  // 0x7101A088DC
extern f32 g_7101A088E0;  // 0x7101A088E0
extern u32 g_7101A08950;  // 0x7101A08950
extern u32 g_7101A0A574;  // 0x7101A0A574
extern u32 g_7101A0A578;  // 0x7101A0A578
extern u32 g_7101A0A57C;  // 0x7101A0A57C
extern u32 g_7101A0A580;  // 0x7101A0A580
extern u32 g_7101A0A584;  // 0x7101A0A584
extern u32 g_7101A0A588;  // 0x7101A0A588
extern f32 g_7101A0A58C;  // 0x7101A0A58C

void Init_01240B20() {  // 0x7101240B20
    g_7101A088A0 = 0;
    g_7101A088A4 = 0x54484B41;
    g_7101A088A8 = 0x434F4D50;
    g_7101A088AC = 0x54454D50;
    g_7101A088B0 = 0;
    g_7101A088B4 = 0x41435456;
    g_7101A088B8 = 0x49435456;
    g_7101A088BC = 0;
    g_7101A088C0 = 0x41435456;
    g_7101A088C4 = 0x49435456;
    g_7101A088C8 = 0x5844454C;
    g_7101A088CC = 0x4C414354;
    g_7101A088D0 = 0x54414354;
    g_7101A088D4 = 0x41434D50;
    g_7101A088D8 = 0x49434D50;
    g_7101A088DC = 0.1745329201221466f;
    g_7101A088E0 = 0.0872664600610733f;
    g_7101A088E4.f_0 = 0xF1735348;
    g_7101A088E4.f_4 = 0;
    g_7101A088E4.f_C = 0;
    g_7101A088F8.f_0 = 0x8E3F9FA5;
    g_7101A088F8.f_4 = 0;
    g_7101A088F8.f_C = 0;
    g_7101A0890C.f_0 = 0x12D934F4;
    g_7101A0890C.f_4 = 0;
    g_7101A0890C.f_C = 0;
    g_7101A08920 = 0xFFFFFFFFFFFFFFFF;
    g_7101A08928.f_0 = 0x69D08E75;
    g_7101A08928.f_4 = 0;
    g_7101A08928.f_C = 0;
    g_7101A08940 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011", 0x24);
    g_7101A08950 = 0;
    g_7101A0A574 = 0xD60E3917;
    g_7101A0A578 = 0x812A51A5;
    g_7101A0A57C = 0x5BA0E21;
    g_7101A0A580 = 0x2C3CCF9F;
    g_7101A0A584 = 0x1C6C8D37;
    g_7101A0A588 = 0xD07B2614;
    g_7101A0A58C = -7245.64794921875f;
}
