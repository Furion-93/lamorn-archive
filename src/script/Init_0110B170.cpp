// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_710198F074 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198F088 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198F09C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198F0B0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_710198F074 g_710198F074;  // 0x710198F074
extern Obj_710198F088 g_710198F088;  // 0x710198F088
extern Obj_710198F09C g_710198F09C;  // 0x710198F09C
extern Obj_710198F0B0 g_710198F0B0;  // 0x710198F0B0
extern u64a4 g_710198F0C4;  // 0x710198F0C4
extern u32 g_710198F038;  // 0x710198F038
extern u32 g_710198F03C;  // 0x710198F03C
extern u32 g_710198F040;  // 0x710198F040
extern u32 g_710198F044;  // 0x710198F044
extern u32 g_710198F048;  // 0x710198F048
extern u32 g_710198F04C;  // 0x710198F04C
extern u32 g_710198F050;  // 0x710198F050
extern u32 g_710198F054;  // 0x710198F054
extern u32 g_710198F058;  // 0x710198F058
extern u32 g_710198F05C;  // 0x710198F05C
extern u32 g_710198F060;  // 0x710198F060
extern u32 g_710198F064;  // 0x710198F064
extern u32 g_710198F068;  // 0x710198F068
extern u32 g_710198F06C;  // 0x710198F06C
extern u32 g_710198F070;  // 0x710198F070
extern bool g_710198F0CC;  // 0x710198F0CC
void F_7100C72D90(void*) __asm__("fn_7100C72D90");
void F_71008AAF70(void*) __asm__("fn_71008AAF70");

// 0x710110B170
void Init_0110B170() {
    g_710198F038 = 0;
    g_710198F03C = 0x54484B41;
    g_710198F040 = 0x434F4D50;
    g_710198F044 = 0x54454D50;
    g_710198F048 = 0;
    g_710198F04C = 0x41435456;
    g_710198F050 = 0x49435456;
    g_710198F054 = 0;
    g_710198F058 = 0x41435456;
    g_710198F05C = 0x49435456;
    g_710198F060 = 0x5844454C;
    g_710198F064 = 0x4C414354;
    g_710198F068 = 0x54414354;
    g_710198F06C = 0x41434D50;
    g_710198F070 = 0x49434D50;
    g_710198F074.f_0 = 0xF1735348;
    g_710198F074.f_4 = 0;
    g_710198F074.f_C = 0;
    g_710198F088.f_0 = 0x8E3F9FA5;
    g_710198F088.f_4 = 0;
    g_710198F088.f_C = 0;
    g_710198F09C.f_0 = 0x12D934F4;
    g_710198F09C.f_4 = 0;
    g_710198F09C.f_C = 0;
    g_710198F0B0.f_0 = 0x69D08E75;
    g_710198F0B0.f_4 = 0;
    g_710198F0B0.f_C = 0;
    g_710198F0C4 = 0xFFFFFFFFFFFFFFFF;
    g_710198F0CC = RegisterType(0x1117A24F, (const void*)&F_7100C72D90,
                                (const void*)&F_71008AAF70);  // hot
}
