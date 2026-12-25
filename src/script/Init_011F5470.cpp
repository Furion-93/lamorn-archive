// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"
#include "util/Opaque.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019D20E0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019D20F4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019D2108 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_71019D20D8;  // 0x71019D20D8
extern Obj_71019D20E0 g_71019D20E0;  // 0x71019D20E0
extern Obj_71019D20F4 g_71019D20F4;  // 0x71019D20F4
extern Obj_71019D2108 g_71019D2108;  // 0x71019D2108
extern Guid g_71019D2120;  // 0x71019D2120
extern u64a4 g_71019D3D54;  // 0x71019D3D54
extern u64a4 g_71019D3D60;  // 0x71019D3D60
extern u32 g_71019D209C;  // 0x71019D209C
extern u32 g_71019D20A0;  // 0x71019D20A0
extern u32 g_71019D20A4;  // 0x71019D20A4
extern u32 g_71019D20A8;  // 0x71019D20A8
extern u32 g_71019D20AC;  // 0x71019D20AC
extern u32 g_71019D20B0;  // 0x71019D20B0
extern u32 g_71019D20B4;  // 0x71019D20B4
extern u32 g_71019D20B8;  // 0x71019D20B8
extern u32 g_71019D20BC;  // 0x71019D20BC
extern u32 g_71019D20C0;  // 0x71019D20C0
extern u32 g_71019D20C4;  // 0x71019D20C4
extern u32 g_71019D20C8;  // 0x71019D20C8
extern u32 g_71019D20CC;  // 0x71019D20CC
extern u32 g_71019D20D0;  // 0x71019D20D0
extern u32 g_71019D20D4;  // 0x71019D20D4
extern u32 g_71019D2130;  // 0x71019D2130
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
void F_71011F4F78(void*) __asm__("fn_71011F4F78");
extern u8 g_71017725E0;  // 0x71017725E0

void Init_011F5470() {  // 0x71011F5470
    g_71019D209C = 0;
    g_71019D20A0 = 0x54484B41;
    g_71019D20A4 = 0x434F4D50;
    g_71019D20A8 = 0x54454D50;
    g_71019D20AC = 0;
    g_71019D20B0 = 0x41435456;
    g_71019D20B4 = 0x49435456;
    g_71019D20B8 = 0;
    g_71019D20BC = 0x41435456;
    g_71019D20C0 = 0x49435456;
    g_71019D20C4 = 0x5844454C;
    g_71019D20C8 = 0x4C414354;
    g_71019D20CC = 0x54414354;
    g_71019D20D0 = 0x41434D50;
    g_71019D20D4 = 0x49434D50;
    g_71019D20E0.f_0 = 0xF1735348;
    g_71019D20E0.f_4 = 0;
    g_71019D20E0.f_C = 0;
    g_71019D20F4.f_0 = 0x8E3F9FA5;
    g_71019D20F4.f_4 = 0;
    g_71019D20F4.f_C = 0;
    u64 k0 = Opaque<u64>(0xFFFFFFFFFFFFFFFF);
    g_71019D20D8 = k0;
    g_71019D2108.f_0 = 0x12D934F4;
    g_71019D2108.f_4 = 0;
    g_71019D2108.f_C = 0;
    g_71019D2120 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011", 0x24);
    g_71019D3D54 = k0;
    g_71019D2130 = 0;
    g_71019D3D60 = 0;
    RegisterExitHandler(F_71011F4F78, &g_71019D3D60, &g_71017725E0);
}

