// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019797E8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019797FC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101979810 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_71019797D8;  // 0x71019797D8
extern u64a4 g_71019797E0;  // 0x71019797E0
extern Obj_71019797E8 g_71019797E8;  // 0x71019797E8
extern Obj_71019797FC g_71019797FC;  // 0x71019797FC
extern Obj_7101979810 g_7101979810;  // 0x7101979810
extern Guid g_7101979828;  // 0x7101979828
extern u32 g_710197979C;  // 0x710197979C
extern u32 g_71019797A0;  // 0x71019797A0
extern u32 g_71019797A4;  // 0x71019797A4
extern u32 g_71019797A8;  // 0x71019797A8
extern u32 g_71019797AC;  // 0x71019797AC
extern u32 g_71019797B0;  // 0x71019797B0
extern u32 g_71019797B4;  // 0x71019797B4
extern u32 g_71019797B8;  // 0x71019797B8
extern u32 g_71019797BC;  // 0x71019797BC
extern u32 g_71019797C0;  // 0x71019797C0
extern u32 g_71019797C4;  // 0x71019797C4
extern u32 g_71019797C8;  // 0x71019797C8
extern u32 g_71019797CC;  // 0x71019797CC
extern u32 g_71019797D0;  // 0x71019797D0
extern u32 g_71019797D4;  // 0x71019797D4
extern u32 g_7101979838;  // 0x7101979838
extern bool g_710197B45C;  // 0x710197B45C
void F_7100899340(void*) __asm__("Fn_7100899340");
void F_7100805420(void*) __asm__("Fn_7100805420");

// 0x710108F570
void Init_0108F570() {
    g_710197979C = 0;
    g_71019797A0 = 0x54484B41;
    g_71019797A4 = 0x434F4D50;
    g_71019797A8 = 0x54454D50;
    g_71019797AC = 0;
    g_71019797B0 = 0x41435456;
    g_71019797B4 = 0x49435456;
    g_71019797B8 = 0;
    g_71019797BC = 0x41435456;
    g_71019797C0 = 0x49435456;
    g_71019797C4 = 0x5844454C;
    g_71019797C8 = 0x4C414354;
    g_71019797CC = 0x54414354;
    g_71019797D0 = 0x41434D50;
    g_71019797D4 = 0x49434D50;
    g_71019797D8 = 0xFFFFFFFFFFFFFFFF;
    g_71019797E0 = 0xFFFFFFFFFFFFFFFF;
    g_71019797E8.f_C = 0;
    g_71019797E8.f_0 = 0xF1735348;
    g_71019797E8.f_4 = 0;
    g_71019797FC.f_0 = 0x8E3F9FA5;
    g_71019797FC.f_4 = 0;
    g_71019797FC.f_C = 0;
    g_7101979810.f_0 = 0x12D934F4;
    g_7101979810.f_4 = 0;
    g_7101979810.f_C = 0;
    g_7101979828 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_7101979838 = 0;
    g_710197B45C = RegisterType(0x5A2E466A, (const void*)&F_7100899340,
                                (const void*)&F_7100805420);  // hot
}
