// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A34018 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A3402C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A34040 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A34054 {
    u64 f_0;
    u64 f_8;
    u32 f_10;
    u32 f_14;
};

extern u64a4 g_7101A33FD4;  // 0x7101A33FD4
extern Obj_7101A34018 g_7101A34018;  // 0x7101A34018
extern Obj_7101A3402C g_7101A3402C;  // 0x7101A3402C
extern Obj_7101A34040 g_7101A34040;  // 0x7101A34040
extern Obj_7101A34054 g_7101A34054;  // 0x7101A34054
extern u32 g_7101A33FDC;  // 0x7101A33FDC
extern u32 g_7101A33FE0;  // 0x7101A33FE0
extern u32 g_7101A33FE4;  // 0x7101A33FE4
extern u32 g_7101A33FE8;  // 0x7101A33FE8
extern u32 g_7101A33FEC;  // 0x7101A33FEC
extern u32 g_7101A33FF0;  // 0x7101A33FF0
extern u32 g_7101A33FF4;  // 0x7101A33FF4
extern u32 g_7101A33FF8;  // 0x7101A33FF8
extern u32 g_7101A33FFC;  // 0x7101A33FFC
extern u32 g_7101A34000;  // 0x7101A34000
extern u32 g_7101A34004;  // 0x7101A34004
extern u32 g_7101A34008;  // 0x7101A34008
extern u32 g_7101A3400C;  // 0x7101A3400C
extern u32 g_7101A34010;  // 0x7101A34010
extern u32 g_7101A34014;  // 0x7101A34014
extern u32 g_7101A3406C;  // 0x7101A3406C
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
const void* F_71001CFE90() __asm__("Fn_71001CFE90");
ENGINE_API void F_71009FC994(void*) __asm__("Fn_71009FC994");
extern u8 g_71017725E0;  // 0x71017725E0

void Init_0126D480() {  // 0x710126D480
    g_7101A33FDC = 0;
    g_7101A33FE0 = 0x54484B41;
    g_7101A33FD4 = 0xFFFFFFFFFFFFFFFF;
    g_7101A33FE4 = 0x434F4D50;
    g_7101A33FE8 = 0x54454D50;
    g_7101A33FEC = 0;
    g_7101A33FF0 = 0x41435456;
    g_7101A33FF4 = 0x49435456;
    g_7101A33FF8 = 0;
    g_7101A33FFC = 0x41435456;
    g_7101A34000 = 0x49435456;
    g_7101A34004 = 0x5844454C;
    g_7101A34008 = 0x4C414354;
    g_7101A3400C = 0x54414354;
    g_7101A34010 = 0x41434D50;
    g_7101A34014 = 0x49434D50;
    g_7101A34018.f_0 = 0xF1735348;
    g_7101A34018.f_4 = 0;
    g_7101A34018.f_C = 0;
    g_7101A3402C.f_0 = 0x8E3F9FA5;
    g_7101A3402C.f_4 = 0;
    g_7101A3402C.f_C = 0;
    g_7101A34040.f_0 = 0x12D934F4;
    g_7101A34040.f_4 = 0;
    g_7101A34040.f_C = 0;
    const u8* r_71001CFE90 = (const u8*)F_71001CFE90();
    __builtin_memcpy(&g_7101A34054, r_71001CFE90, 20);
    g_7101A34054.f_14 = 0;
    RegisterExitHandler(F_71009FC994, &g_7101A34054, &g_71017725E0);
    g_7101A3406C = 0;
}

