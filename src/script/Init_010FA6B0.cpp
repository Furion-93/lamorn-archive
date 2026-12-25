// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_710198E4CC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198E4E0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198E4F4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_710198E4C4;  // 0x710198E4C4
extern Obj_710198E4CC g_710198E4CC;  // 0x710198E4CC
extern Obj_710198E4E0 g_710198E4E0;  // 0x710198E4E0
extern Obj_710198E4F4 g_710198E4F4;  // 0x710198E4F4
extern u32 g_710198E488;  // 0x710198E488
extern u32 g_710198E48C;  // 0x710198E48C
extern u32 g_710198E490;  // 0x710198E490
extern u32 g_710198E494;  // 0x710198E494
extern u32 g_710198E498;  // 0x710198E498
extern u32 g_710198E49C;  // 0x710198E49C
extern u32 g_710198E4A0;  // 0x710198E4A0
extern u32 g_710198E4A4;  // 0x710198E4A4
extern u32 g_710198E4A8;  // 0x710198E4A8
extern u32 g_710198E4AC;  // 0x710198E4AC
extern u32 g_710198E4B0;  // 0x710198E4B0
extern u32 g_710198E4B4;  // 0x710198E4B4
extern u32 g_710198E4B8;  // 0x710198E4B8
extern u32 g_710198E4BC;  // 0x710198E4BC
extern u32 g_710198E4C0;  // 0x710198E4C0
extern bool g_710198E508;  // 0x710198E508
void F_7100B223A0(void*) __asm__("Fn_7100B223A0");
void F_7100B32280(void*) __asm__("Fn_7100B32280");

// 0x71010FA6B0
void Init_010FA6B0() {
    g_710198E488 = 0;
    g_710198E48C = 0x54484B41;
    g_710198E490 = 0x434F4D50;
    g_710198E494 = 0x54454D50;
    g_710198E498 = 0;
    g_710198E49C = 0x41435456;
    g_710198E4A0 = 0x49435456;
    g_710198E4A4 = 0;
    g_710198E4A8 = 0x41435456;
    g_710198E4AC = 0x49435456;
    g_710198E4B0 = 0x5844454C;
    g_710198E4B4 = 0x4C414354;
    g_710198E4B8 = 0x54414354;
    g_710198E4BC = 0x41434D50;
    g_710198E4C0 = 0x49434D50;
    g_710198E4C4 = 0xFFFFFFFFFFFFFFFF;
    g_710198E4CC.f_0 = 0xF1735348;
    g_710198E4CC.f_4 = 0;
    g_710198E4CC.f_C = 0;
    g_710198E4E0.f_0 = 0x8E3F9FA5;
    g_710198E4E0.f_4 = 0;
    g_710198E4E0.f_C = 0;
    g_710198E4F4.f_0 = 0x12D934F4;
    g_710198E4F4.f_4 = 0;
    g_710198E4F4.f_C = 0;
    g_710198E508 = RegisterType(0x6AD00A54, (const void*)&F_7100B223A0,
                                (const void*)&F_7100B32280);  // hot
}
