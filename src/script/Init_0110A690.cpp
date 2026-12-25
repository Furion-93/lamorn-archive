// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_710198EFDC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198EFF0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198F004 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198F018 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_710198EFDC g_710198EFDC;  // 0x710198EFDC
extern Obj_710198EFF0 g_710198EFF0;  // 0x710198EFF0
extern Obj_710198F004 g_710198F004;  // 0x710198F004
extern Obj_710198F018 g_710198F018;  // 0x710198F018
extern u64a4 g_710198F02C;  // 0x710198F02C
extern u32 g_710198EFA0;  // 0x710198EFA0
extern u32 g_710198EFA4;  // 0x710198EFA4
extern u32 g_710198EFA8;  // 0x710198EFA8
extern u32 g_710198EFAC;  // 0x710198EFAC
extern u32 g_710198EFB0;  // 0x710198EFB0
extern u32 g_710198EFB4;  // 0x710198EFB4
extern u32 g_710198EFB8;  // 0x710198EFB8
extern u32 g_710198EFBC;  // 0x710198EFBC
extern u32 g_710198EFC0;  // 0x710198EFC0
extern u32 g_710198EFC4;  // 0x710198EFC4
extern u32 g_710198EFC8;  // 0x710198EFC8
extern u32 g_710198EFCC;  // 0x710198EFCC
extern u32 g_710198EFD0;  // 0x710198EFD0
extern u32 g_710198EFD4;  // 0x710198EFD4
extern u32 g_710198EFD8;  // 0x710198EFD8
extern bool g_710198F034;  // 0x710198F034
void F_7100657ED0(void*) __asm__("Fn_7100657ED0");
void F_71005A3860(void*) __asm__("Fn_71005A3860");

// 0x710110A690
void Init_0110A690() {
    g_710198EFA0 = 0;
    g_710198EFA4 = 0x54484B41;
    g_710198EFA8 = 0x434F4D50;
    g_710198EFAC = 0x54454D50;
    g_710198EFB0 = 0;
    g_710198EFB4 = 0x41435456;
    g_710198EFB8 = 0x49435456;
    g_710198EFBC = 0;
    g_710198EFC0 = 0x41435456;
    g_710198EFC4 = 0x49435456;
    g_710198EFC8 = 0x5844454C;
    g_710198EFCC = 0x4C414354;
    g_710198EFD0 = 0x54414354;
    g_710198EFD4 = 0x41434D50;
    g_710198EFD8 = 0x49434D50;
    g_710198EFDC.f_0 = 0xF1735348;
    g_710198EFDC.f_4 = 0;
    g_710198EFDC.f_C = 0;
    g_710198EFF0.f_0 = 0x8E3F9FA5;
    g_710198EFF0.f_4 = 0;
    g_710198EFF0.f_C = 0;
    g_710198F004.f_0 = 0x12D934F4;
    g_710198F004.f_4 = 0;
    g_710198F004.f_C = 0;
    g_710198F018.f_0 = 0x69D08E75;
    g_710198F018.f_4 = 0;
    g_710198F018.f_C = 0;
    g_710198F02C = 0xFFFFFFFFFFFFFFFF;
    g_710198F034 = RegisterType(0x1E36CC71, (const void*)&F_7100657ED0,
                                (const void*)&F_71005A3860);  // hot
}
