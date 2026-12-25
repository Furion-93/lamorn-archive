// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_710198E5D4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198E5E8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198E5FC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_710198E5CC;  // 0x710198E5CC
extern Obj_710198E5D4 g_710198E5D4;  // 0x710198E5D4
extern Obj_710198E5E8 g_710198E5E8;  // 0x710198E5E8
extern Obj_710198E5FC g_710198E5FC;  // 0x710198E5FC
extern u32 g_710198E590;  // 0x710198E590
extern u32 g_710198E594;  // 0x710198E594
extern u32 g_710198E598;  // 0x710198E598
extern u32 g_710198E59C;  // 0x710198E59C
extern u32 g_710198E5A0;  // 0x710198E5A0
extern u32 g_710198E5A4;  // 0x710198E5A4
extern u32 g_710198E5A8;  // 0x710198E5A8
extern u32 g_710198E5AC;  // 0x710198E5AC
extern u32 g_710198E5B0;  // 0x710198E5B0
extern u32 g_710198E5B4;  // 0x710198E5B4
extern u32 g_710198E5B8;  // 0x710198E5B8
extern u32 g_710198E5BC;  // 0x710198E5BC
extern u32 g_710198E5C0;  // 0x710198E5C0
extern u32 g_710198E5C4;  // 0x710198E5C4
extern u32 g_710198E5C8;  // 0x710198E5C8
extern bool g_710198E610;  // 0x710198E610
void F_71010FB260(void*) __asm__("Fn_71010FB260");
void F_71010FB300(void*) __asm__("Fn_71010FB300");

// 0x71010FBF30
void Init_010FBF30() {
    g_710198E590 = 0;
    g_710198E594 = 0x54484B41;
    g_710198E598 = 0x434F4D50;
    g_710198E59C = 0x54454D50;
    g_710198E5A0 = 0;
    g_710198E5A4 = 0x41435456;
    g_710198E5A8 = 0x49435456;
    g_710198E5AC = 0;
    g_710198E5B0 = 0x41435456;
    g_710198E5B4 = 0x49435456;
    g_710198E5B8 = 0x5844454C;
    g_710198E5BC = 0x4C414354;
    g_710198E5C0 = 0x54414354;
    g_710198E5C4 = 0x41434D50;
    g_710198E5C8 = 0x49434D50;
    g_710198E5CC = 0xFFFFFFFFFFFFFFFF;
    g_710198E5D4.f_0 = 0xF1735348;
    g_710198E5D4.f_4 = 0;
    g_710198E5D4.f_C = 0;
    g_710198E5E8.f_0 = 0x8E3F9FA5;
    g_710198E5E8.f_4 = 0;
    g_710198E5E8.f_C = 0;
    g_710198E5FC.f_0 = 0x12D934F4;
    g_710198E5FC.f_4 = 0;
    g_710198E5FC.f_C = 0;
    g_710198E610 = RegisterType(0x69C85EDE, (const void*)&F_71010FB260,
                                (const void*)&F_71010FB300);  // hot
}
