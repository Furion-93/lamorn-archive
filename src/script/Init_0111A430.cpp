// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_710198F618 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198F62C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198F640 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198F654 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_710198F618 g_710198F618;  // 0x710198F618
extern Obj_710198F62C g_710198F62C;  // 0x710198F62C
extern Obj_710198F640 g_710198F640;  // 0x710198F640
extern Obj_710198F654 g_710198F654;  // 0x710198F654
extern u64a4 g_710198F668;  // 0x710198F668
extern u32 g_710198F5DC;  // 0x710198F5DC
extern u32 g_710198F5E0;  // 0x710198F5E0
extern u32 g_710198F5E4;  // 0x710198F5E4
extern u32 g_710198F5E8;  // 0x710198F5E8
extern u32 g_710198F5EC;  // 0x710198F5EC
extern u32 g_710198F5F0;  // 0x710198F5F0
extern u32 g_710198F5F4;  // 0x710198F5F4
extern u32 g_710198F5F8;  // 0x710198F5F8
extern u32 g_710198F5FC;  // 0x710198F5FC
extern u32 g_710198F600;  // 0x710198F600
extern u32 g_710198F604;  // 0x710198F604
extern u32 g_710198F608;  // 0x710198F608
extern u32 g_710198F60C;  // 0x710198F60C
extern u32 g_710198F610;  // 0x710198F610
extern u32 g_710198F614;  // 0x710198F614
extern bool g_710198F670;  // 0x710198F670
void F_7101119D10(void*) __asm__("Fn_7101119D10");
void F_7101119DB0(void*) __asm__("Fn_7101119DB0");

// 0x710111A430
void Init_0111A430() {
    g_710198F5DC = 0;
    g_710198F5E0 = 0x54484B41;
    g_710198F5E4 = 0x434F4D50;
    g_710198F5E8 = 0x54454D50;
    g_710198F5EC = 0;
    g_710198F5F0 = 0x41435456;
    g_710198F5F4 = 0x49435456;
    g_710198F5F8 = 0;
    g_710198F5FC = 0x41435456;
    g_710198F600 = 0x49435456;
    g_710198F604 = 0x5844454C;
    g_710198F608 = 0x4C414354;
    g_710198F60C = 0x54414354;
    g_710198F610 = 0x41434D50;
    g_710198F614 = 0x49434D50;
    g_710198F618.f_0 = 0xF1735348;
    g_710198F618.f_4 = 0;
    g_710198F618.f_C = 0;
    g_710198F62C.f_0 = 0x8E3F9FA5;
    g_710198F62C.f_4 = 0;
    g_710198F62C.f_C = 0;
    g_710198F640.f_0 = 0x12D934F4;
    g_710198F640.f_4 = 0;
    g_710198F640.f_C = 0;
    g_710198F654.f_0 = 0x69D08E75;
    g_710198F654.f_4 = 0;
    g_710198F654.f_C = 0;
    g_710198F668 = 0xFFFFFFFFFFFFFFFF;
    g_710198F670 = RegisterType(0xCBD5EE5F, (const void*)&F_7101119D10,
                                (const void*)&F_7101119DB0);  // hot
}
