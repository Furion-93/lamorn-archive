// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A25680 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A25694 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A256A8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A272E0 {
    u64 f_0;
    u64 f_8;
    u32 f_10;
    u32 f_14;
};

extern u64a4 g_7101A25678;  // 0x7101A25678
extern Obj_7101A25680 g_7101A25680;  // 0x7101A25680
extern Obj_7101A25694 g_7101A25694;  // 0x7101A25694
extern Obj_7101A256A8 g_7101A256A8;  // 0x7101A256A8
extern Obj_7101A272E0 g_7101A272E0;  // 0x7101A272E0
extern u32 g_7101A2563C;  // 0x7101A2563C
extern u32 g_7101A25640;  // 0x7101A25640
extern u32 g_7101A25644;  // 0x7101A25644
extern u32 g_7101A25648;  // 0x7101A25648
extern u32 g_7101A2564C;  // 0x7101A2564C
extern u32 g_7101A25650;  // 0x7101A25650
extern u32 g_7101A25654;  // 0x7101A25654
extern u32 g_7101A25658;  // 0x7101A25658
extern u32 g_7101A2565C;  // 0x7101A2565C
extern u32 g_7101A25660;  // 0x7101A25660
extern u32 g_7101A25664;  // 0x7101A25664
extern u32 g_7101A25668;  // 0x7101A25668
extern u32 g_7101A2566C;  // 0x7101A2566C
extern u32 g_7101A25670;  // 0x7101A25670
extern u32 g_7101A25674;  // 0x7101A25674
extern u32 g_7101A256BC;  // 0x7101A256BC
extern u32 g_7101A272F8;  // 0x7101A272F8
extern f32 g_7101A272FC;  // 0x7101A272FC
extern u32 g_7101A27300;  // 0x7101A27300
extern f32 g_7101A27304;  // 0x7101A27304
extern u32 g_7101A27308;  // 0x7101A27308
extern f32 g_7101A2730C;  // 0x7101A2730C
extern f32 g_7101A27310;  // 0x7101A27310
extern u32 g_7101A27314;  // 0x7101A27314
extern u32 g_7101A27318;  // 0x7101A27318
extern u32 g_7101A2731C;  // 0x7101A2731C
extern u32 g_7101A27320;  // 0x7101A27320
extern u32 g_7101A27324;  // 0x7101A27324
extern u32 g_7101A27328;  // 0x7101A27328
extern u32 g_7101A2732C;  // 0x7101A2732C
extern f32 g_7101A27330;  // 0x7101A27330
extern u32 g_7101A27334;  // 0x7101A27334
extern f32 g_7101A27338;  // 0x7101A27338
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
const void* F_71001CFE90() __asm__("Fn_71001CFE90");
ENGINE_API void F_71009FC994(void*) __asm__("Fn_71009FC994");
extern u8 g_71017725E0;  // 0x71017725E0

void Init_0125ED40() {  // 0x710125ED40
    g_7101A2563C = 0;
    g_7101A25640 = 0x54484B41;
    g_7101A25644 = 0x434F4D50;
    g_7101A25648 = 0x54454D50;
    g_7101A2564C = 0;
    g_7101A25650 = 0x41435456;
    g_7101A25654 = 0x49435456;
    g_7101A25658 = 0;
    g_7101A2565C = 0x41435456;
    g_7101A25660 = 0x49435456;
    g_7101A25664 = 0x5844454C;
    g_7101A25668 = 0x4C414354;
    g_7101A2566C = 0x54414354;
    g_7101A25670 = 0x41434D50;
    g_7101A25674 = 0x49434D50;
    g_7101A25678 = 0xFFFFFFFFFFFFFFFF;
    g_7101A25680.f_0 = 0xF1735348;
    g_7101A25680.f_4 = 0;
    g_7101A25680.f_C = 0;
    g_7101A25694.f_0 = 0x8E3F9FA5;
    g_7101A25694.f_4 = 0;
    g_7101A25694.f_C = 0;
    g_7101A256A8.f_0 = 0x12D934F4;
    g_7101A256A8.f_4 = 0;
    g_7101A256A8.f_C = 0;
    g_7101A256BC = 0;
    const u8* r_71001CFE90 = (const u8*)F_71001CFE90();
    __builtin_memcpy(&g_7101A272E0, r_71001CFE90, 20);
    g_7101A272E0.f_14 = 0;
    RegisterExitHandler(F_71009FC994, &g_7101A272E0, &g_71017725E0);
    g_7101A272F8 = 0x80633B6A;
    g_7101A272FC = 0.11305485665798187f;
    g_7101A27300 = 0x7DEF7F3F;
    g_7101A27304 = -1.567001709190663e-05f;
    g_7101A27308 = 0x5D680537;
    g_7101A2730C = -559.2945556640625f;
    g_7101A27310 = 0.001929418183863163f;
    g_7101A27314 = 0x539BD82B;
    g_7101A27318 = 0x7648F62;
    g_7101A2731C = 0xD9426371;
    g_7101A27320 = 0xF028CDA5;
    g_7101A27324 = 0x13E87F40;
    g_7101A27328 = 0xCFBCBFD1;
    g_7101A2732C = 0x42456364;
    g_7101A27330 = 0.21268795430660248f;
    g_7101A27334 = 0xEE530CB1;
    g_7101A27338 = -13501163.0f;
}

