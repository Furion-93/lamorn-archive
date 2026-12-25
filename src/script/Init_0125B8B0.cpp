// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A1E330 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A1E344 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A1E358 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A1FF98 {
    u64 f_0;
    u64 f_8;
    u32 f_10;
    u32 f_14;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A1FFB0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_7101A1E330 g_7101A1E330;  // 0x7101A1E330
extern Obj_7101A1E344 g_7101A1E344;  // 0x7101A1E344
extern Obj_7101A1E358 g_7101A1E358;  // 0x7101A1E358
extern u64a4 g_7101A1E36C;  // 0x7101A1E36C
extern Obj_7101A1FF98 g_7101A1FF98;  // 0x7101A1FF98
extern Obj_7101A1FFB0 g_7101A1FFB0;  // 0x7101A1FFB0
extern u32 g_7101A1E2F4;  // 0x7101A1E2F4
extern u32 g_7101A1E2F8;  // 0x7101A1E2F8
extern u32 g_7101A1E2FC;  // 0x7101A1E2FC
extern u32 g_7101A1E300;  // 0x7101A1E300
extern u32 g_7101A1E304;  // 0x7101A1E304
extern u32 g_7101A1E308;  // 0x7101A1E308
extern u32 g_7101A1E30C;  // 0x7101A1E30C
extern u32 g_7101A1E310;  // 0x7101A1E310
extern u32 g_7101A1E314;  // 0x7101A1E314
extern u32 g_7101A1E318;  // 0x7101A1E318
extern u32 g_7101A1E31C;  // 0x7101A1E31C
extern u32 g_7101A1E320;  // 0x7101A1E320
extern u32 g_7101A1E324;  // 0x7101A1E324
extern u32 g_7101A1E328;  // 0x7101A1E328
extern u32 g_7101A1E32C;  // 0x7101A1E32C
extern u32 g_7101A1E374;  // 0x7101A1E374
extern u32 g_7101A1FFC4;  // 0x7101A1FFC4
extern u32 g_7101A1FFC8;  // 0x7101A1FFC8
extern u32 g_7101A1FFCC;  // 0x7101A1FFCC
extern u32 g_7101A1FFD0;  // 0x7101A1FFD0
extern u32 g_7101A1FFD4;  // 0x7101A1FFD4
extern u32 g_7101A1FFD8;  // 0x7101A1FFD8
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
const void* F_71001CFE90() __asm__("Fn_71001CFE90");
ENGINE_API void F_71009FC994(void*) __asm__("Fn_71009FC994");
extern u8 g_71017725E0;  // 0x71017725E0

void Init_0125B8B0() {  // 0x710125B8B0
    g_7101A1E2F4 = 0;
    g_7101A1E2F8 = 0x54484B41;
    g_7101A1E2FC = 0x434F4D50;
    g_7101A1E300 = 0x54454D50;
    g_7101A1E304 = 0;
    g_7101A1E308 = 0x41435456;
    g_7101A1E30C = 0x49435456;
    g_7101A1E310 = 0;
    g_7101A1E314 = 0x41435456;
    g_7101A1E318 = 0x49435456;
    g_7101A1E31C = 0x5844454C;
    g_7101A1E320 = 0x4C414354;
    g_7101A1E324 = 0x54414354;
    g_7101A1E328 = 0x41434D50;
    g_7101A1E32C = 0x49434D50;
    g_7101A1E330.f_0 = 0xF1735348;
    g_7101A1E330.f_4 = 0;
    g_7101A1E330.f_C = 0;
    g_7101A1E344.f_0 = 0x8E3F9FA5;
    g_7101A1E344.f_4 = 0;
    g_7101A1E344.f_C = 0;
    g_7101A1E358.f_0 = 0x12D934F4;
    g_7101A1E358.f_4 = 0;
    g_7101A1E358.f_C = 0;
    g_7101A1E36C = 0xFFFFFFFFFFFFFFFF;
    g_7101A1E374 = 0;
    const u8* r_71001CFE90 = (const u8*)F_71001CFE90();
    __builtin_memcpy(&g_7101A1FF98, r_71001CFE90, 20);
    g_7101A1FF98.f_14 = 0;
    RegisterExitHandler(F_71009FC994, &g_7101A1FF98, &g_71017725E0);
    g_7101A1FFB0.f_0 = 0x69D08E75;
    g_7101A1FFB0.f_4 = 0;
    g_7101A1FFB0.f_C = 0;
    g_7101A1FFC4 = 0x1C44C57A;
    g_7101A1FFC8 = 0x7FBA764B;
    g_7101A1FFCC = 0x1014F31F;
    g_7101A1FFD0 = 0x1C44C57A;
    g_7101A1FFD4 = 0x7FBA764B;
    g_7101A1FFD8 = 0x1014F31F;
}

