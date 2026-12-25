// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101AA59CC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101AA59E8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101AA59FC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101AA5A10 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101AA765C {
    u64 f_0;
    u64 f_8;
    u32 f_10;
    u32 f_14;
};

extern u64a4 g_7101AA59C4;  // 0x7101AA59C4
extern Obj_7101AA59CC g_7101AA59CC;  // 0x7101AA59CC
extern u64a4 g_7101AA59E0;  // 0x7101AA59E0
extern Obj_7101AA59E8 g_7101AA59E8;  // 0x7101AA59E8
extern Obj_7101AA59FC g_7101AA59FC;  // 0x7101AA59FC
extern Obj_7101AA5A10 g_7101AA5A10;  // 0x7101AA5A10
extern Guid g_7101AA5A28;  // 0x7101AA5A28
extern Obj_7101AA765C g_7101AA765C;  // 0x7101AA765C
extern u32 g_7101AA5988;  // 0x7101AA5988
extern u32 g_7101AA598C;  // 0x7101AA598C
extern u32 g_7101AA5990;  // 0x7101AA5990
extern u32 g_7101AA5994;  // 0x7101AA5994
extern u32 g_7101AA5998;  // 0x7101AA5998
extern u32 g_7101AA599C;  // 0x7101AA599C
extern u32 g_7101AA59A0;  // 0x7101AA59A0
extern u32 g_7101AA59A4;  // 0x7101AA59A4
extern u32 g_7101AA59A8;  // 0x7101AA59A8
extern u32 g_7101AA59AC;  // 0x7101AA59AC
extern u32 g_7101AA59B0;  // 0x7101AA59B0
extern u32 g_7101AA59B4;  // 0x7101AA59B4
extern u32 g_7101AA59B8;  // 0x7101AA59B8
extern u32 g_7101AA59BC;  // 0x7101AA59BC
extern u32 g_7101AA59C0;  // 0x7101AA59C0
extern u32 g_7101AA5A38;  // 0x7101AA5A38
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
const void* F_71001CFE90() __asm__("Fn_71001CFE90");
ENGINE_API void F_71009FC994(void*) __asm__("Fn_71009FC994");
extern u8 g_71017725E0;  // 0x71017725E0

void Init_0133B650() {  // 0x710133B650
    g_7101AA5988 = 0;
    g_7101AA598C = 0x54484B41;
    g_7101AA5990 = 0x434F4D50;
    g_7101AA5994 = 0x54454D50;
    g_7101AA5998 = 0;
    g_7101AA599C = 0x41435456;
    g_7101AA59A0 = 0x49435456;
    g_7101AA59A4 = 0;
    g_7101AA59A8 = 0x41435456;
    g_7101AA59AC = 0x49435456;
    g_7101AA59B0 = 0x5844454C;
    g_7101AA59B4 = 0x4C414354;
    g_7101AA59B8 = 0x54414354;
    g_7101AA59BC = 0x41434D50;
    g_7101AA59C0 = 0x49434D50;
    g_7101AA59C4 = 0xFFFFFFFFFFFFFFFF;
    g_7101AA59CC.f_0 = 0x69D08E75;
    g_7101AA59CC.f_4 = 0;
    g_7101AA59CC.f_C = 0;
    g_7101AA59E0 = 0xFFFFFFFFFFFFFFFF;
    g_7101AA59E8.f_0 = 0xF1735348;
    g_7101AA59E8.f_4 = 0;
    g_7101AA59E8.f_C = 0;
    g_7101AA59FC.f_0 = 0x8E3F9FA5;
    g_7101AA59FC.f_4 = 0;
    g_7101AA59FC.f_C = 0;
    g_7101AA5A10.f_0 = 0x12D934F4;
    g_7101AA5A10.f_4 = 0;
    g_7101AA5A10.f_C = 0;
    g_7101AA5A28 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_7101AA5A38 = 0;
    const u8* r_71001CFE90 = (const u8*)F_71001CFE90();
    __builtin_memcpy(&g_7101AA765C, r_71001CFE90, 20);
    g_7101AA765C.f_14 = 0;
    RegisterExitHandler(F_71009FC994, &g_7101AA765C, &g_71017725E0);
}

