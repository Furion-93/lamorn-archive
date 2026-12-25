// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Opaque.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019D9470 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019D9484 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019D9498 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019D94AC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019DB0E4 {
    u64 f_0;
    u64 f_8;
    u32 f_10;
    u32 f_14;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019DB104 {
    f32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019DB118 {
    f32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019DB12C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019DB140 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019DB154 {
    f32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019DB168 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_71019D942C;  // 0x71019D942C
extern Obj_71019D9470 g_71019D9470;  // 0x71019D9470
extern Obj_71019D9484 g_71019D9484;  // 0x71019D9484
extern Obj_71019D9498 g_71019D9498;  // 0x71019D9498
extern Obj_71019D94AC g_71019D94AC;  // 0x71019D94AC
extern Obj_71019DB0E4 g_71019DB0E4;  // 0x71019DB0E4
extern u64a4 g_71019DB0FC;  // 0x71019DB0FC
extern Obj_71019DB104 g_71019DB104;  // 0x71019DB104
extern Obj_71019DB118 g_71019DB118;  // 0x71019DB118
extern Obj_71019DB12C g_71019DB12C;  // 0x71019DB12C
extern Obj_71019DB140 g_71019DB140;  // 0x71019DB140
extern Obj_71019DB154 g_71019DB154;  // 0x71019DB154
extern Obj_71019DB168 g_71019DB168;  // 0x71019DB168
extern u32 g_71019D9434;  // 0x71019D9434
extern u32 g_71019D9438;  // 0x71019D9438
extern u32 g_71019D943C;  // 0x71019D943C
extern u32 g_71019D9440;  // 0x71019D9440
extern u32 g_71019D9444;  // 0x71019D9444
extern u32 g_71019D9448;  // 0x71019D9448
extern u32 g_71019D944C;  // 0x71019D944C
extern u32 g_71019D9450;  // 0x71019D9450
extern u32 g_71019D9454;  // 0x71019D9454
extern u32 g_71019D9458;  // 0x71019D9458
extern u32 g_71019D945C;  // 0x71019D945C
extern u32 g_71019D9460;  // 0x71019D9460
extern u32 g_71019D9464;  // 0x71019D9464
extern u32 g_71019D9468;  // 0x71019D9468
extern u32 g_71019D946C;  // 0x71019D946C
extern u32 g_71019D94C0;  // 0x71019D94C0
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
const void* F_71001CFE90() __asm__("Fn_71001CFE90");
ENGINE_API void F_71009FC994(void*) __asm__("Fn_71009FC994");
extern u8 g_71017725E0;  // 0x71017725E0

void Init_011FCCB0() {  // 0x71011FCCB0
    g_71019D9434 = 0;
    g_71019D9438 = 0x54484B41;
    u64 k0 = Opaque<u64>(0xFFFFFFFFFFFFFFFF);
    g_71019D942C = k0;
    g_71019D943C = 0x434F4D50;
    g_71019D9440 = 0x54454D50;
    g_71019D9444 = 0;
    g_71019D9448 = 0x41435456;
    g_71019D944C = 0x49435456;
    g_71019D9450 = 0;
    g_71019D9454 = 0x41435456;
    g_71019D9458 = 0x49435456;
    g_71019D945C = 0x5844454C;
    g_71019D9460 = 0x4C414354;
    g_71019D9464 = 0x54414354;
    g_71019D9468 = 0x41434D50;
    g_71019D946C = 0x49434D50;
    g_71019D9470.f_0 = 0xF1735348;
    g_71019D9470.f_4 = 0;
    g_71019D9470.f_C = 0;
    g_71019D9484.f_0 = 0x8E3F9FA5;
    g_71019D9484.f_4 = 0;
    g_71019D9484.f_C = 0;
    g_71019D9498.f_0 = 0x12D934F4;
    g_71019D9498.f_4 = 0;
    g_71019D9498.f_C = 0;
    g_71019D94AC.f_0 = 0x69D08E75;
    g_71019D94AC.f_4 = 0;
    g_71019D94AC.f_C = 0;
    g_71019D94C0 = 0;
    const u8* r_71001CFE90 = (const u8*)F_71001CFE90();
    __builtin_memcpy(&g_71019DB0E4, r_71001CFE90, 20);
    g_71019DB0E4.f_14 = 0;
    RegisterExitHandler(F_71009FC994, &g_71019DB0E4, &g_71017725E0);
    g_71019DB0FC = k0;
    g_71019DB104 = Obj_71019DB104{-0.2981550693511963f, 0, 0};
    g_71019DB118 = Obj_71019DB118{-13837.423828125f, 0, 0};
    g_71019DB12C.f_0 = 0xD367858A;
    g_71019DB12C.f_4 = 0;
    g_71019DB12C.f_C = 0;
    g_71019DB140.f_0 = 0x25C3C237;
    g_71019DB140.f_4 = 0;
    g_71019DB140.f_C = 0;
    g_71019DB154 = Obj_71019DB154{3.5455814213491976e-06f, 0, 0};
    g_71019DB168.f_0 = 0x8E9E3E71;
    g_71019DB168.f_4 = 0;
    g_71019DB168.f_C = 0;
}

