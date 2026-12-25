// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A3046C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A30480 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A30494 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A320CC {
    u64 f_0;
    u64 f_8;
    u32 f_10;
    u32 f_14;
};

extern u64a4 g_7101A30464;  // 0x7101A30464
extern Obj_7101A3046C g_7101A3046C;  // 0x7101A3046C
extern Obj_7101A30480 g_7101A30480;  // 0x7101A30480
extern Obj_7101A30494 g_7101A30494;  // 0x7101A30494
extern Obj_7101A320CC g_7101A320CC;  // 0x7101A320CC
extern u32 g_7101A30428;  // 0x7101A30428
extern u32 g_7101A3042C;  // 0x7101A3042C
extern u32 g_7101A30430;  // 0x7101A30430
extern u32 g_7101A30434;  // 0x7101A30434
extern u32 g_7101A30438;  // 0x7101A30438
extern u32 g_7101A3043C;  // 0x7101A3043C
extern u32 g_7101A30440;  // 0x7101A30440
extern u32 g_7101A30444;  // 0x7101A30444
extern u32 g_7101A30448;  // 0x7101A30448
extern u32 g_7101A3044C;  // 0x7101A3044C
extern u32 g_7101A30450;  // 0x7101A30450
extern u32 g_7101A30454;  // 0x7101A30454
extern u32 g_7101A30458;  // 0x7101A30458
extern u32 g_7101A3045C;  // 0x7101A3045C
extern u32 g_7101A30460;  // 0x7101A30460
extern u32 g_7101A304A8;  // 0x7101A304A8
extern f32 g_7101A320E4;  // 0x7101A320E4
extern f32 g_7101A320E8;  // 0x7101A320E8
extern f32 g_7101A320EC;  // 0x7101A320EC
extern f32 g_7101A320F0;  // 0x7101A320F0
extern f32 g_7101A320F4;  // 0x7101A320F4
extern u32 g_7101A320F8;  // 0x7101A320F8
extern u32 g_7101A320FC;  // 0x7101A320FC
extern f32 g_7101A32100;  // 0x7101A32100
extern u32 g_7101A32104;  // 0x7101A32104
extern u32 g_7101A32108;  // 0x7101A32108
extern f32 g_7101A3210C;  // 0x7101A3210C
extern u32 g_7101A32110;  // 0x7101A32110
extern u32 g_7101A32114;  // 0x7101A32114
extern f32 g_7101A32118;  // 0x7101A32118
extern u32 g_7101A3211C;  // 0x7101A3211C
extern u32 g_7101A32120;  // 0x7101A32120
extern f32 g_7101A32124;  // 0x7101A32124
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
const void* F_71001CFE90() __asm__("Fn_71001CFE90");
ENGINE_API void F_71009FC994(void*) __asm__("Fn_71009FC994");
extern u8 g_71017725E0;  // 0x71017725E0

void Init_0126B8A0() {  // 0x710126B8A0
    g_7101A30428 = 0;
    g_7101A3042C = 0x54484B41;
    g_7101A30430 = 0x434F4D50;
    g_7101A30434 = 0x54454D50;
    g_7101A30438 = 0;
    g_7101A3043C = 0x41435456;
    g_7101A30440 = 0x49435456;
    g_7101A30444 = 0;
    g_7101A30448 = 0x41435456;
    g_7101A3044C = 0x49435456;
    g_7101A30450 = 0x5844454C;
    g_7101A30454 = 0x4C414354;
    g_7101A30458 = 0x54414354;
    g_7101A3045C = 0x41434D50;
    g_7101A30460 = 0x49434D50;
    g_7101A30464 = 0xFFFFFFFFFFFFFFFF;
    g_7101A3046C.f_0 = 0xF1735348;
    g_7101A3046C.f_4 = 0;
    g_7101A3046C.f_C = 0;
    g_7101A30480.f_0 = 0x8E3F9FA5;
    g_7101A30480.f_4 = 0;
    g_7101A30480.f_C = 0;
    g_7101A30494.f_0 = 0x12D934F4;
    g_7101A30494.f_4 = 0;
    g_7101A30494.f_C = 0;
    g_7101A304A8 = 0;
    const u8* r_71001CFE90 = (const u8*)F_71001CFE90();
    __builtin_memcpy(&g_7101A320CC, r_71001CFE90, 20);
    g_7101A320CC.f_14 = 0;
    RegisterExitHandler(F_71009FC994, &g_7101A320CC, &g_71017725E0);
    g_7101A320E4 = -4684.32568359375f;
    g_7101A320E8 = -2.8958795070648193f;
    g_7101A320EC = 0.00714931869879365f;
    g_7101A320F0 = -0.054324470460414886f;
    g_7101A320F4 = 23982560.0f;
    g_7101A320F8 = 0xCF4FC69;
    g_7101A320FC = 0x72AD1D33;
    g_7101A32100 = -5662.6728515625f;
    g_7101A32104 = 0x6DE27205;
    g_7101A32108 = 0xFBB465B;
    g_7101A3210C = -5.172547616894008e-07f;
    g_7101A32110 = 0x7248AA47;
    g_7101A32114 = 0xA5820E20;
    g_7101A32118 = -243.01956176757812f;
    g_7101A3211C = 0x11B34C8;
    g_7101A32120 = 0xE79FD3B7;
    g_7101A32124 = 1653.1875f;
}

