// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A239B0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A239C4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A239D8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A25624 {
    u64 f_0;
    u64 f_8;
    u32 f_10;
    u32 f_14;
};

extern u64a4 g_7101A239A0;  // 0x7101A239A0
extern u64a4 g_7101A239A8;  // 0x7101A239A8
extern Obj_7101A239B0 g_7101A239B0;  // 0x7101A239B0
extern Obj_7101A239C4 g_7101A239C4;  // 0x7101A239C4
extern Obj_7101A239D8 g_7101A239D8;  // 0x7101A239D8
extern Guid g_7101A239F0;  // 0x7101A239F0
extern Obj_7101A25624 g_7101A25624;  // 0x7101A25624
extern u32 g_7101A23964;  // 0x7101A23964
extern u32 g_7101A23968;  // 0x7101A23968
extern u32 g_7101A2396C;  // 0x7101A2396C
extern u32 g_7101A23970;  // 0x7101A23970
extern u32 g_7101A23974;  // 0x7101A23974
extern u32 g_7101A23978;  // 0x7101A23978
extern u32 g_7101A2397C;  // 0x7101A2397C
extern u32 g_7101A23980;  // 0x7101A23980
extern u32 g_7101A23984;  // 0x7101A23984
extern u32 g_7101A23988;  // 0x7101A23988
extern u32 g_7101A2398C;  // 0x7101A2398C
extern u32 g_7101A23990;  // 0x7101A23990
extern u32 g_7101A23994;  // 0x7101A23994
extern u32 g_7101A23998;  // 0x7101A23998
extern u32 g_7101A2399C;  // 0x7101A2399C
extern u32 g_7101A23A00;  // 0x7101A23A00
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
const void* F_71001CFE90() __asm__("Fn_71001CFE90");
ENGINE_API void F_71009FC994(void*) __asm__("Fn_71009FC994");
extern u8 g_71017725E0;  // 0x71017725E0

void Init_0125E700() {  // 0x710125E700
    g_7101A23964 = 0;
    g_7101A23968 = 0x54484B41;
    g_7101A2396C = 0x434F4D50;
    g_7101A23970 = 0x54454D50;
    g_7101A23974 = 0;
    g_7101A23978 = 0x41435456;
    g_7101A2397C = 0x49435456;
    g_7101A23980 = 0;
    g_7101A23984 = 0x41435456;
    g_7101A23988 = 0x49435456;
    g_7101A2398C = 0x5844454C;
    g_7101A23990 = 0x4C414354;
    g_7101A23994 = 0x54414354;
    g_7101A23998 = 0x41434D50;
    g_7101A2399C = 0x49434D50;
    g_7101A239A0 = 0xFFFFFFFFFFFFFFFF;
    g_7101A239A8 = 0xFFFFFFFFFFFFFFFF;
    g_7101A239B0.f_C = 0;
    g_7101A239B0.f_0 = 0xF1735348;
    g_7101A239B0.f_4 = 0;
    g_7101A239C4.f_C = 0;
    g_7101A239C4.f_0 = 0x8E3F9FA5;
    g_7101A239C4.f_4 = 0;
    g_7101A239D8.f_C = 0;
    g_7101A239D8.f_0 = 0x12D934F4;
    g_7101A239D8.f_4 = 0;
    g_7101A239F0 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_7101A23A00 = 0;
    const u8* r_71001CFE90 = (const u8*)F_71001CFE90();
    __builtin_memcpy(&g_7101A25624, r_71001CFE90, 20);
    g_7101A25624.f_14 = 0;
    RegisterExitHandler(F_71009FC994, &g_7101A25624, &g_71017725E0);
}

