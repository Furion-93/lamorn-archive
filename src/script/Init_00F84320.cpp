// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71018F9F54 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018F9F68 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018F9F7C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018F9F90 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018FBBE0 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018FBBF8 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
};

extern u64a4 g_71018F9F00;  // 0x71018F9F00
extern u64a4 g_71018F9F08;  // 0x71018F9F08
extern Obj_71018F9F54 g_71018F9F54;  // 0x71018F9F54
extern Obj_71018F9F68 g_71018F9F68;  // 0x71018F9F68
extern Obj_71018F9F7C g_71018F9F7C;  // 0x71018F9F7C
extern Obj_71018F9F90 g_71018F9F90;  // 0x71018F9F90
extern Guid g_71018F9FA8;  // 0x71018F9FA8
extern Obj_71018FBBE0 g_71018FBBE0;  // 0x71018FBBE0
extern Obj_71018FBBF8 g_71018FBBF8;  // 0x71018FBBF8
extern u32 g_71018F9F10;  // 0x71018F9F10
extern u32 g_71018F9F14;  // 0x71018F9F14
extern u32 g_71018F9F18;  // 0x71018F9F18
extern u32 g_71018F9F1C;  // 0x71018F9F1C
extern u32 g_71018F9F20;  // 0x71018F9F20
extern u32 g_71018F9F24;  // 0x71018F9F24
extern u32 g_71018F9F28;  // 0x71018F9F28
extern u32 g_71018F9F2C;  // 0x71018F9F2C
extern u32 g_71018F9F30;  // 0x71018F9F30
extern u32 g_71018F9F34;  // 0x71018F9F34
extern u32 g_71018F9F38;  // 0x71018F9F38
extern u32 g_71018F9F3C;  // 0x71018F9F3C
extern u32 g_71018F9F40;  // 0x71018F9F40
extern u32 g_71018F9F44;  // 0x71018F9F44
extern u32 g_71018F9F48;  // 0x71018F9F48
extern f32 g_71018F9F4C;  // 0x71018F9F4C
extern f32 g_71018F9F50;  // 0x71018F9F50
extern u32 g_71018F9FB8;  // 0x71018F9FB8
extern f32 g_71018FBBDC;  // 0x71018FBBDC
extern f32 g_71018FBC10;  // 0x71018FBC10
extern u32 g_71018FBC14;  // 0x71018FBC14
extern u32 g_71018FBC18;  // 0x71018FBC18
extern u32 g_71018FBC1C;  // 0x71018FBC1C
extern u32 g_71018FBC20;  // 0x71018FBC20
extern u32 g_71018FBC24;  // 0x71018FBC24
extern f32 g_71018FBC28;  // 0x71018FBC28
extern u32 g_71018FBC2C;  // 0x71018FBC2C
extern u32 g_71018FBC30;  // 0x71018FBC30
extern u32 g_71018FBC34;  // 0x71018FBC34
extern u32 g_71018FBC38;  // 0x71018FBC38
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
void F_710097F080(void*) __asm__("_ZN6StringD2Ev");
extern u8 g_71017725E0;  // 0x71017725E0

void Init_00F84320() {  // 0x7100F84320
    g_71018F9F10 = 0;
    g_71018F9F00 = 0xFFFFFFFFFFFFFFFF;
    g_71018F9F08 = 0xFFFFFFFFFFFFFFFF;
    g_71018F9F14 = 0x54484B41;
    g_71018F9F18 = 0x434F4D50;
    g_71018F9F1C = 0x54454D50;
    g_71018F9F20 = 0;
    g_71018F9F24 = 0x41435456;
    g_71018F9F28 = 0x49435456;
    g_71018F9F2C = 0;
    g_71018F9F30 = 0x41435456;
    g_71018F9F34 = 0x49435456;
    g_71018F9F38 = 0x5844454C;
    g_71018F9F3C = 0x4C414354;
    g_71018F9F40 = 0x54414354;
    g_71018F9F44 = 0x41434D50;
    g_71018F9F48 = 0x49434D50;
    g_71018F9F4C = 0.1745329201221466f;
    g_71018F9F50 = 0.0872664600610733f;
    g_71018F9F54.f_0 = 0x69D08E75;
    g_71018F9F54.f_4 = 0;
    g_71018F9F54.f_C = 0;
    g_71018F9F68.f_0 = 0xF1735348;
    g_71018F9F68.f_4 = 0;
    g_71018F9F68.f_C = 0;
    g_71018F9F7C.f_0 = 0x8E3F9FA5;
    g_71018F9F7C.f_4 = 0;
    g_71018F9F7C.f_C = 0;
    g_71018F9F90.f_0 = 0x12D934F4;
    g_71018F9F90.f_4 = 0;
    g_71018F9F90.f_C = 0;
    g_71018F9FA8 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_71018F9FB8 = 0;
    g_71018FBBDC = 0.9961948394775391f;
    g_71018FBBE0 = Obj_71018FBBE0{"UserState.DisableSkidTurn", 0, 0x19};
    RegisterExitHandler(F_710097F080, &g_71018FBBE0, &g_71017725E0);
    g_71018FBBF8 = Obj_71018FBBF8{"UserState.PlayerAllowEarlyTransitionToLocomotion", 0, 0x30};
    RegisterExitHandler(F_710097F080, &g_71018FBBF8, &g_71017725E0);
    g_71018FBC10 = -851.7571411132812f;
    g_71018FBC14 = 0x777E430F;
    g_71018FBC18 = 0xE147EB54;
    g_71018FBC1C = 0x1DC5F129;
    g_71018FBC20 = 0x11B065F2;
    g_71018FBC24 = 0xF3164917;
    g_71018FBC28 = 2.2453605197370052e-07f;
    g_71018FBC2C = 0x8773A09D;
    g_71018FBC30 = 0x7FB60BF1;
    g_71018FBC34 = 0x13824C6D;
    g_71018FBC38 = 0xAEB609BA;
}

