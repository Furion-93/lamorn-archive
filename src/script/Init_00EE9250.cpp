// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71018978E0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018978F4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101897908 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_71018978D0;  // 0x71018978D0
extern u64a4 g_71018978D8;  // 0x71018978D8
extern Obj_71018978E0 g_71018978E0;  // 0x71018978E0
extern Obj_71018978F4 g_71018978F4;  // 0x71018978F4
extern Obj_7101897908 g_7101897908;  // 0x7101897908
extern Guid g_7101897920;  // 0x7101897920
extern u32 g_7101897894;  // 0x7101897894
extern u32 g_7101897898;  // 0x7101897898
extern u32 g_710189789C;  // 0x710189789C
extern u32 g_71018978A0;  // 0x71018978A0
extern u32 g_71018978A4;  // 0x71018978A4
extern u32 g_71018978A8;  // 0x71018978A8
extern u32 g_71018978AC;  // 0x71018978AC
extern u32 g_71018978B0;  // 0x71018978B0
extern u32 g_71018978B4;  // 0x71018978B4
extern u32 g_71018978B8;  // 0x71018978B8
extern u32 g_71018978BC;  // 0x71018978BC
extern u32 g_71018978C0;  // 0x71018978C0
extern u32 g_71018978C4;  // 0x71018978C4
extern u32 g_71018978C8;  // 0x71018978C8
extern u32 g_71018978CC;  // 0x71018978CC
extern u32 g_7101897930;  // 0x7101897930
extern u32 g_7101899554;  // 0x7101899554

void Init_00EE9250() {  // 0x7100EE9250
    g_7101897894 = 0;
    g_7101897898 = 0x54484B41;
    g_710189789C = 0x434F4D50;
    g_71018978A0 = 0x54454D50;
    g_71018978A4 = 0;
    g_71018978A8 = 0x41435456;
    g_71018978AC = 0x49435456;
    g_71018978B0 = 0;
    g_71018978B4 = 0x41435456;
    g_71018978B8 = 0x49435456;
    g_71018978BC = 0x5844454C;
    g_71018978C0 = 0x4C414354;
    g_71018978C4 = 0x54414354;
    g_71018978C8 = 0x41434D50;
    g_71018978CC = 0x49434D50;
    g_71018978D0 = 0xFFFFFFFFFFFFFFFF;
    g_71018978D8 = 0xFFFFFFFFFFFFFFFF;
    g_71018978E0.f_C = 0;
    g_71018978E0.f_0 = 0xF1735348;
    g_71018978E0.f_4 = 0;
    g_71018978F4.f_C = 0;
    g_71018978F4.f_0 = 0x8E3F9FA5;
    g_71018978F4.f_4 = 0;
    g_7101897908.f_C = 0;
    g_7101897908.f_0 = 0x12D934F4;
    g_7101897908.f_4 = 0;
    g_7101897920 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_7101897930 = 0;
    g_7101899554 = 0x7D69D3C3;
}
