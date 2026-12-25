// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019A50D4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019A50E8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019A50FC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_71019A50D4 g_71019A50D4;  // 0x71019A50D4
extern Obj_71019A50E8 g_71019A50E8;  // 0x71019A50E8
extern Obj_71019A50FC g_71019A50FC;  // 0x71019A50FC
extern u64a4 g_71019A5110;  // 0x71019A5110
extern u64a4 g_71019A5118;  // 0x71019A5118
extern Guid g_71019A5120;  // 0x71019A5120
extern u32 g_71019A5098;  // 0x71019A5098
extern u32 g_71019A509C;  // 0x71019A509C
extern u32 g_71019A50A0;  // 0x71019A50A0
extern u32 g_71019A50A4;  // 0x71019A50A4
extern u32 g_71019A50A8;  // 0x71019A50A8
extern u32 g_71019A50AC;  // 0x71019A50AC
extern u32 g_71019A50B0;  // 0x71019A50B0
extern u32 g_71019A50B4;  // 0x71019A50B4
extern u32 g_71019A50B8;  // 0x71019A50B8
extern u32 g_71019A50BC;  // 0x71019A50BC
extern u32 g_71019A50C0;  // 0x71019A50C0
extern u32 g_71019A50C4;  // 0x71019A50C4
extern u32 g_71019A50C8;  // 0x71019A50C8
extern u32 g_71019A50CC;  // 0x71019A50CC
extern u32 g_71019A50D0;  // 0x71019A50D0
extern u32 g_71019A5130;  // 0x71019A5130
extern bool g_71019A6D54;  // 0x71019A6D54
void F_7100803380(void*) __asm__("Fn_7100803380");
void F_7100883F30(void*) __asm__("Fn_7100883F30");

// 0x7101161AB0
void Init_01161AB0() {
    g_71019A5098 = 0;
    g_71019A509C = 0x54484B41;
    g_71019A50A0 = 0x434F4D50;
    g_71019A50A4 = 0x54454D50;
    g_71019A50A8 = 0;
    g_71019A50AC = 0x41435456;
    g_71019A50B0 = 0x49435456;
    g_71019A50B4 = 0;
    g_71019A50B8 = 0x41435456;
    g_71019A50BC = 0x49435456;
    g_71019A50C0 = 0x5844454C;
    g_71019A50C4 = 0x4C414354;
    g_71019A50C8 = 0x54414354;
    g_71019A50CC = 0x41434D50;
    g_71019A50D0 = 0x49434D50;
    g_71019A50D4.f_0 = 0xF1735348;
    g_71019A50D4.f_4 = 0;
    g_71019A50D4.f_C = 0;
    g_71019A50E8.f_0 = 0x8E3F9FA5;
    g_71019A50E8.f_4 = 0;
    g_71019A50E8.f_C = 0;
    g_71019A50FC.f_0 = 0x12D934F4;
    g_71019A50FC.f_4 = 0;
    g_71019A50FC.f_C = 0;
    g_71019A5110 = 0xFFFFFFFFFFFFFFFF;
    g_71019A5118 = 0xFFFFFFFFFFFFFFFF;
    g_71019A5120 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_71019A5130 = 0;
    g_71019A6D54 = RegisterType(0xCB52AE11, (const void*)&F_7100803380,
                                (const void*)&F_7100883F30);  // hot
}
