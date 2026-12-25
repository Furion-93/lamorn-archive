// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71018F9DA4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018F9DB8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018F9DCC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018F9DE8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018F9E88 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
    const void* f_18;
    u64 f_20;
    u64 f_28;
    const void* f_30;
    u64 f_38;
    u64 f_40;
    const void* f_48;
    u64 f_50;
    u64 f_58;
    const void* f_60;
    u64 f_68;
    u64 f_70;
};

extern Obj_71018F9DA4 g_71018F9DA4;  // 0x71018F9DA4
extern Obj_71018F9DB8 g_71018F9DB8;  // 0x71018F9DB8
extern Obj_71018F9DCC g_71018F9DCC;  // 0x71018F9DCC
extern Obj_71018F9DE8 g_71018F9DE8;  // 0x71018F9DE8
extern u64a4 g_71018F9DFC;  // 0x71018F9DFC
extern Obj_71018F9E88 g_71018F9E88;  // 0x71018F9E88
extern u32 g_71018F9D68;  // 0x71018F9D68
extern u32 g_71018F9D6C;  // 0x71018F9D6C
extern u32 g_71018F9D70;  // 0x71018F9D70
extern u32 g_71018F9D74;  // 0x71018F9D74
extern u32 g_71018F9D78;  // 0x71018F9D78
extern u32 g_71018F9D7C;  // 0x71018F9D7C
extern u32 g_71018F9D80;  // 0x71018F9D80
extern u32 g_71018F9D84;  // 0x71018F9D84
extern u32 g_71018F9D88;  // 0x71018F9D88
extern u32 g_71018F9D8C;  // 0x71018F9D8C
extern u32 g_71018F9D90;  // 0x71018F9D90
extern u32 g_71018F9D94;  // 0x71018F9D94
extern u32 g_71018F9D98;  // 0x71018F9D98
extern u32 g_71018F9D9C;  // 0x71018F9D9C
extern u32 g_71018F9DA0;  // 0x71018F9DA0
extern f32 g_71018F9DE0;  // 0x71018F9DE0
extern f32 g_71018F9DE4;  // 0x71018F9DE4
extern u32 g_71018F9E04;  // 0x71018F9E04
extern u32 g_71018F9E08;  // 0x71018F9E08
extern u32 g_71018F9E0C;  // 0x71018F9E0C
extern u32 g_71018F9E10;  // 0x71018F9E10
extern u32 g_71018F9E14;  // 0x71018F9E14
extern u32 g_71018F9E18;  // 0x71018F9E18
extern u32 g_71018F9E1C;  // 0x71018F9E1C
extern u32 g_71018F9E20;  // 0x71018F9E20
extern u32 g_71018F9E24;  // 0x71018F9E24
extern u32 g_71018F9E28;  // 0x71018F9E28
extern u32 g_71018F9E2C;  // 0x71018F9E2C
extern u32 g_71018F9E30;  // 0x71018F9E30
extern u32 g_71018F9E34;  // 0x71018F9E34
extern u32 g_71018F9E38;  // 0x71018F9E38
extern u32 g_71018F9E3C;  // 0x71018F9E3C
extern u32 g_71018F9E40;  // 0x71018F9E40
extern f32 g_71018F9E44;  // 0x71018F9E44
extern u32 g_71018F9E48;  // 0x71018F9E48
extern f32 g_71018F9E4C;  // 0x71018F9E4C
extern f32 g_71018F9E50;  // 0x71018F9E50
extern u32 g_71018F9E54;  // 0x71018F9E54
extern f32 g_71018F9E58;  // 0x71018F9E58
extern u32 g_71018F9E5C;  // 0x71018F9E5C
extern f32 g_71018F9E60;  // 0x71018F9E60
extern u32 g_71018F9E64;  // 0x71018F9E64
extern u32 g_71018F9E68;  // 0x71018F9E68
extern f32 g_71018F9E6C;  // 0x71018F9E6C
extern u32 g_71018F9E70;  // 0x71018F9E70
extern f32 g_71018F9E74;  // 0x71018F9E74
extern u32 g_71018F9E78;  // 0x71018F9E78
extern u32 g_71018F9E7C;  // 0x71018F9E7C
extern u32 g_71018F9E80;  // 0x71018F9E80
extern u32 g_71018F9E84;  // 0x71018F9E84
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
void F_7100F791F0(void*) __asm__("fn_7100F791F0");
extern u8 g_71017725E0;  // 0x71017725E0

void Init_00F79430() {  // 0x7100F79430
    g_71018F9D68 = 0;
    g_71018F9D6C = 0x54484B41;
    g_71018F9D70 = 0x434F4D50;
    g_71018F9D74 = 0x54454D50;
    g_71018F9D78 = 0;
    g_71018F9D7C = 0x41435456;
    g_71018F9D80 = 0x49435456;
    g_71018F9D84 = 0;
    g_71018F9D88 = 0x41435456;
    g_71018F9D8C = 0x49435456;
    g_71018F9D90 = 0x5844454C;
    g_71018F9D94 = 0x4C414354;
    g_71018F9D98 = 0x54414354;
    g_71018F9D9C = 0x41434D50;
    g_71018F9DA0 = 0x49434D50;
    g_71018F9DA4.f_0 = 0xF1735348;
    g_71018F9DA4.f_4 = 0;
    g_71018F9DA4.f_C = 0;
    g_71018F9DB8.f_0 = 0x8E3F9FA5;
    g_71018F9DB8.f_4 = 0;
    g_71018F9DB8.f_C = 0;
    g_71018F9DCC.f_0 = 0x12D934F4;
    g_71018F9DCC.f_4 = 0;
    g_71018F9DCC.f_C = 0;
    g_71018F9DE0 = 0.1745329201221466f;
    g_71018F9DE4 = 0.0872664600610733f;
    g_71018F9DE8.f_0 = 0x69D08E75;
    g_71018F9DE8.f_4 = 0;
    g_71018F9DE8.f_C = 0;
    g_71018F9DFC = 0xFFFFFFFFFFFFFFFF;
    g_71018F9E04 = 0x4E33461;
    g_71018F9E08 = 0xDC447D40;
    g_71018F9E0C = 0x3471316A;
    g_71018F9E10 = 0x830BA2B;
    g_71018F9E14 = 0x749BE953;
    g_71018F9E18 = 0xF797943;
    g_71018F9E1C = 0x3D4C3460;
    g_71018F9E20 = 0x1A21688F;
    g_71018F9E24 = 0xA94B6303;
    g_71018F9E28 = 0x1DD12AD6;
    g_71018F9E2C = 0x5CFA1595;
    g_71018F9E30 = 0x98974086;
    g_71018F9E34 = 0x917AF9DC;
    g_71018F9E38 = 0xA262C5A8;
    g_71018F9E3C = 0x6296E682;
    g_71018F9E40 = 0xD69A1F9C;
    g_71018F9E44 = 0.014360815286636353f;
    g_71018F9E48 = 0x6DE4AB2C;
    g_71018F9E4C = -24807214.0f;
    g_71018F9E50 = 2.4063464820756053e-07f;
    g_71018F9E54 = 0x7A42259D;
    g_71018F9E58 = -2403788.25f;
    g_71018F9E5C = 0xF92E1A1F;
    g_71018F9E60 = -158.82749938964844f;
    g_71018F9E64 = 0x6A74B2A;
    g_71018F9E68 = 0x30FE5592;
    g_71018F9E6C = -4.5228916860651225e-06f;
    g_71018F9E70 = 0x1605565A;
    g_71018F9E74 = -602058.9375f;
    g_71018F9E78 = 0xEAB739A0;
    g_71018F9E7C = 0x98974086;
    g_71018F9E80 = 0x5CFA1595;
    g_71018F9E84 = 0xEAB739A0;
    g_71018F9E88 = Obj_71018F9E88{"PhysicalDamage", 0, 0xE, "FireDamage", 0, 0xA, "IceDamage", 0, 9, "LightningDamage", 0, 0xF, "LavaDamage", 0, 0xA};
    RegisterExitHandler(F_7100F791F0, nullptr, &g_71017725E0);
}

