// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101904780 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019047D8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019047EC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101904800 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101904818 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
};

extern Obj_7101904780 g_7101904780;  // 0x7101904780
extern u64a4 g_71019047D0;  // 0x71019047D0
extern Obj_71019047D8 g_71019047D8;  // 0x71019047D8
extern Obj_71019047EC g_71019047EC;  // 0x71019047EC
extern Obj_7101904800 g_7101904800;  // 0x7101904800
extern Obj_7101904818 g_7101904818;  // 0x7101904818
extern u32 g_7101904794;  // 0x7101904794
extern u32 g_7101904798;  // 0x7101904798
extern u32 g_710190479C;  // 0x710190479C
extern u32 g_71019047A0;  // 0x71019047A0
extern u32 g_71019047A4;  // 0x71019047A4
extern u32 g_71019047A8;  // 0x71019047A8
extern u32 g_71019047AC;  // 0x71019047AC
extern u32 g_71019047B0;  // 0x71019047B0
extern u32 g_71019047B4;  // 0x71019047B4
extern u32 g_71019047B8;  // 0x71019047B8
extern u32 g_71019047BC;  // 0x71019047BC
extern u32 g_71019047C0;  // 0x71019047C0
extern u32 g_71019047C4;  // 0x71019047C4
extern u32 g_71019047C8;  // 0x71019047C8
extern u32 g_71019047CC;  // 0x71019047CC
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
void F_710097F080(void*) __asm__("_ZN6StringD2Ev");
extern u8 g_71017725E0;  // 0x71017725E0

void Init_00F8C1F0() {  // 0x7100F8C1F0
    g_7101904780.f_0 = 0x69D08E75;
    g_7101904780.f_4 = 0;
    g_7101904780.f_C = 0;
    g_7101904794 = 0;
    g_7101904798 = 0x54484B41;
    g_710190479C = 0x434F4D50;
    g_71019047A0 = 0x54454D50;
    g_71019047A4 = 0;
    g_71019047A8 = 0x41435456;
    g_71019047AC = 0x49435456;
    g_71019047B0 = 0;
    g_71019047B4 = 0x41435456;
    g_71019047B8 = 0x49435456;
    g_71019047BC = 0x5844454C;
    g_71019047C0 = 0x4C414354;
    g_71019047C4 = 0x54414354;
    g_71019047C8 = 0x41434D50;
    g_71019047CC = 0x49434D50;
    g_71019047D0 = 0xFFFFFFFFFFFFFFFF;
    g_71019047D8.f_0 = 0xF1735348;
    g_71019047D8.f_4 = 0;
    g_71019047D8.f_C = 0;
    g_71019047EC.f_0 = 0x8E3F9FA5;
    g_71019047EC.f_4 = 0;
    g_71019047EC.f_C = 0;
    g_7101904800.f_0 = 0x12D934F4;
    g_7101904800.f_4 = 0;
    g_7101904800.f_C = 0;
    g_7101904818 = Obj_7101904818{"UserState.EnableSecondaryFSM", 0, 0x1C};
    RegisterExitHandler(F_710097F080, &g_7101904818, &g_71017725E0);
}

