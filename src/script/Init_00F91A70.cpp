// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101908304 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101908364 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101908378 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710190838C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101909FE8 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
};

extern Obj_7101908304 g_7101908304;  // 0x7101908304
extern u64a4 g_7101908354;  // 0x7101908354
extern u64a4 g_710190835C;  // 0x710190835C
extern Obj_7101908364 g_7101908364;  // 0x7101908364
extern Obj_7101908378 g_7101908378;  // 0x7101908378
extern Obj_710190838C g_710190838C;  // 0x710190838C
extern Guid g_71019083A0;  // 0x71019083A0
extern Obj_7101909FE8 g_7101909FE8;  // 0x7101909FE8
extern u32 g_7101908318;  // 0x7101908318
extern u32 g_710190831C;  // 0x710190831C
extern u32 g_7101908320;  // 0x7101908320
extern u32 g_7101908324;  // 0x7101908324
extern u32 g_7101908328;  // 0x7101908328
extern u32 g_710190832C;  // 0x710190832C
extern u32 g_7101908330;  // 0x7101908330
extern u32 g_7101908334;  // 0x7101908334
extern u32 g_7101908338;  // 0x7101908338
extern u32 g_710190833C;  // 0x710190833C
extern u32 g_7101908340;  // 0x7101908340
extern u32 g_7101908344;  // 0x7101908344
extern u32 g_7101908348;  // 0x7101908348
extern u32 g_710190834C;  // 0x710190834C
extern u32 g_7101908350;  // 0x7101908350
extern u32 g_7101909FD4;  // 0x7101909FD4
extern u32 g_7101909FD8;  // 0x7101909FD8
extern u32 g_7101909FDC;  // 0x7101909FDC
extern u32 g_7101909FE0;  // 0x7101909FE0
extern f32 g_7101909FE4;  // 0x7101909FE4
extern u32 g_71019083B0;  // 0x71019083B0
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
void F_710097F080(void*) __asm__("_ZN6StringD2Ev");
extern u8 g_71017725E0;  // 0x71017725E0

void Init_00F91A70() {  // 0x7100F91A70
    g_7101908304.f_0 = 0x69D08E75;
    g_7101908304.f_4 = 0;
    g_7101908304.f_C = 0;
    g_7101908318 = 0;
    g_710190831C = 0x54484B41;
    g_7101908320 = 0x434F4D50;
    g_7101908324 = 0x54454D50;
    g_7101908328 = 0;
    g_710190832C = 0x41435456;
    g_7101908330 = 0x49435456;
    g_7101908334 = 0;
    g_7101908338 = 0x41435456;
    g_710190833C = 0x49435456;
    g_7101908340 = 0x5844454C;
    g_7101908344 = 0x4C414354;
    g_7101908348 = 0x54414354;
    g_710190834C = 0x41434D50;
    g_7101908350 = 0x49434D50;
    g_7101908354 = 0xFFFFFFFFFFFFFFFF;
    g_710190835C = 0xFFFFFFFFFFFFFFFF;
    g_7101908364.f_0 = 0xF1735348;
    g_7101908364.f_4 = 0;
    g_7101908364.f_C = 0;
    g_7101908378.f_0 = 0x8E3F9FA5;
    g_7101908378.f_4 = 0;
    g_7101908378.f_C = 0;
    g_710190838C.f_0 = 0x12D934F4;
    g_710190838C.f_4 = 0;
    g_710190838C.f_C = 0;
    g_71019083A0 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_7101909FD4 = 0xA0C524B1;
    g_7101909FD8 = 0x839890E2;
    g_7101909FDC = 0xDC290552;
    g_7101909FE0 = 0xE2874F57;
    g_7101909FE4 = -3.0631697177886963f;
    g_71019083B0 = 0;
    g_7101909FE8 = Obj_7101909FE8{"UserState.AllowAbortTurn", 0, 0x18};
    RegisterExitHandler(F_710097F080, &g_7101909FE8, &g_71017725E0);
}

