// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019C51F8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019C520C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019C5220 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_71019C51E0;  // 0x71019C51E0
extern u64a4 g_71019C51F0;  // 0x71019C51F0
extern Obj_71019C51F8 g_71019C51F8;  // 0x71019C51F8
extern Obj_71019C520C g_71019C520C;  // 0x71019C520C
extern Obj_71019C5220 g_71019C5220;  // 0x71019C5220
extern Guid g_71019C5238;  // 0x71019C5238
extern u32 g_71019C51A4;  // 0x71019C51A4
extern u32 g_71019C51A8;  // 0x71019C51A8
extern u32 g_71019C51AC;  // 0x71019C51AC
extern u32 g_71019C51B0;  // 0x71019C51B0
extern u32 g_71019C51B4;  // 0x71019C51B4
extern u32 g_71019C51B8;  // 0x71019C51B8
extern u32 g_71019C51BC;  // 0x71019C51BC
extern u32 g_71019C51C0;  // 0x71019C51C0
extern u32 g_71019C51C4;  // 0x71019C51C4
extern u32 g_71019C51C8;  // 0x71019C51C8
extern u32 g_71019C51CC;  // 0x71019C51CC
extern u32 g_71019C51D0;  // 0x71019C51D0
extern u32 g_71019C51D4;  // 0x71019C51D4
extern u32 g_71019C51D8;  // 0x71019C51D8
extern u32 g_71019C51DC;  // 0x71019C51DC
extern f32 g_71019C51E8;  // 0x71019C51E8
extern f32 g_71019C51EC;  // 0x71019C51EC
extern u32 g_71019C5248;  // 0x71019C5248

void Init_011DF390() {  // 0x71011DF390
    g_71019C51A4 = 0;
    g_71019C51A8 = 0x54484B41;
    g_71019C51AC = 0x434F4D50;
    g_71019C51B0 = 0x54454D50;
    g_71019C51B4 = 0;
    g_71019C51B8 = 0x41435456;
    g_71019C51BC = 0x49435456;
    g_71019C51C0 = 0;
    g_71019C51C4 = 0x41435456;
    g_71019C51C8 = 0x49435456;
    g_71019C51CC = 0x5844454C;
    g_71019C51D0 = 0x4C414354;
    g_71019C51D4 = 0x54414354;
    g_71019C51D8 = 0x41434D50;
    g_71019C51DC = 0x49434D50;
    g_71019C51E0 = 0xFFFFFFFFFFFFFFFF;
    g_71019C51E8 = 0.1745329201221466f;
    g_71019C51EC = 0.0872664600610733f;
    g_71019C51F0 = 0xFFFFFFFFFFFFFFFF;
    g_71019C51F8.f_0 = 0xF1735348;
    g_71019C51F8.f_4 = 0;
    g_71019C51F8.f_C = 0;
    g_71019C520C.f_0 = 0x8E3F9FA5;
    g_71019C520C.f_4 = 0;
    g_71019C520C.f_C = 0;
    g_71019C5220.f_0 = 0x12D934F4;
    g_71019C5220.f_4 = 0;
    g_71019C5220.f_C = 0;
    g_71019C5238 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_71019C5248 = 0;
}
