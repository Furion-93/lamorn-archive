// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Opaque.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A32164 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A32178 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A3218C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A321A8 {
    u64 f_0;
    u64 f_8;
    u32 f_10;
    u32 f_14;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A321C0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_7101A32164 g_7101A32164;  // 0x7101A32164
extern Obj_7101A32178 g_7101A32178;  // 0x7101A32178
extern Obj_7101A3218C g_7101A3218C;  // 0x7101A3218C
extern u64a4 g_7101A321A0;  // 0x7101A321A0
extern Obj_7101A321A8 g_7101A321A8;  // 0x7101A321A8
extern Obj_7101A321C0 g_7101A321C0;  // 0x7101A321C0
extern u64a4 g_7101A321D4;  // 0x7101A321D4
extern u32 g_7101A32128;  // 0x7101A32128
extern u32 g_7101A3212C;  // 0x7101A3212C
extern u32 g_7101A32130;  // 0x7101A32130
extern u32 g_7101A32134;  // 0x7101A32134
extern u32 g_7101A32138;  // 0x7101A32138
extern u32 g_7101A3213C;  // 0x7101A3213C
extern u32 g_7101A32140;  // 0x7101A32140
extern u32 g_7101A32144;  // 0x7101A32144
extern u32 g_7101A32148;  // 0x7101A32148
extern u32 g_7101A3214C;  // 0x7101A3214C
extern u32 g_7101A32150;  // 0x7101A32150
extern u32 g_7101A32154;  // 0x7101A32154
extern u32 g_7101A32158;  // 0x7101A32158
extern u32 g_7101A3215C;  // 0x7101A3215C
extern u32 g_7101A32160;  // 0x7101A32160
extern u32 g_7101A321DC;  // 0x7101A321DC
extern u32 g_7101A33E00;  // 0x7101A33E00
extern u32 g_7101A33E04;  // 0x7101A33E04
extern u32 g_7101A33E08;  // 0x7101A33E08
extern u32 g_7101A33E0C;  // 0x7101A33E0C
extern f32 g_7101A33E10;  // 0x7101A33E10
extern u32 g_7101A33E14;  // 0x7101A33E14
extern u32 g_7101A33E18;  // 0x7101A33E18
extern u32 g_7101A33E1C;  // 0x7101A33E1C
extern u32 g_7101A33E20;  // 0x7101A33E20
extern u32 g_7101A33E24;  // 0x7101A33E24
extern u32 g_7101A33E28;  // 0x7101A33E28
extern u32 g_7101A33E2C;  // 0x7101A33E2C
extern u32 g_7101A33E30;  // 0x7101A33E30
extern u32 g_7101A33E34;  // 0x7101A33E34
extern u32 g_7101A33E38;  // 0x7101A33E38
extern u32 g_7101A33E3C;  // 0x7101A33E3C
extern u32 g_7101A33E40;  // 0x7101A33E40
extern f32 g_7101A33E44;  // 0x7101A33E44
extern u32 g_7101A33E48;  // 0x7101A33E48
extern u32 g_7101A33E4C;  // 0x7101A33E4C
extern u32 g_7101A33E50;  // 0x7101A33E50
extern f32 g_7101A33E54;  // 0x7101A33E54
extern u32 g_7101A33E58;  // 0x7101A33E58
extern u32 g_7101A33E5C;  // 0x7101A33E5C
extern u32 g_7101A33E60;  // 0x7101A33E60
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
extern const u8 g_71013CB294[];  // 0x71013CB294
void F_71009FC994(void*) __asm__("Fn_71009FC994");
extern u8 g_71017725E0;  // 0x71017725E0

void Init_0126C560() {  // 0x710126C560
    g_7101A32128 = 0;
    g_7101A3212C = 0x54484B41;
    g_7101A32130 = 0x434F4D50;
    g_7101A32134 = 0x54454D50;
    g_7101A32138 = 0;
    g_7101A3213C = 0x41435456;
    g_7101A32140 = 0x49435456;
    g_7101A32144 = 0;
    g_7101A32148 = 0x41435456;
    g_7101A3214C = 0x49435456;
    g_7101A32150 = 0x5844454C;
    g_7101A32154 = 0x4C414354;
    g_7101A32158 = 0x54414354;
    g_7101A3215C = 0x41434D50;
    g_7101A32160 = 0x49434D50;
    g_7101A32164.f_0 = 0xF1735348;
    g_7101A32164.f_4 = 0;
    g_7101A32164.f_C = 0;
    g_7101A32178.f_0 = 0x8E3F9FA5;
    g_7101A32178.f_4 = 0;
    g_7101A32178.f_C = 0;
    g_7101A3218C.f_0 = 0x12D934F4;
    g_7101A3218C.f_4 = 0;
    g_7101A3218C.f_C = 0;
    u64 k0 = Opaque<u64>(0xFFFFFFFFFFFFFFFF);
    g_7101A321A0 = k0;
    __builtin_memcpy(&g_7101A321A8, g_71013CB294, 20);
    g_7101A321A8.f_14 = 0;
    RegisterExitHandler(F_71009FC994, &g_7101A321A8, &g_71017725E0);
    g_7101A321C0.f_0 = 0x69D08E75;
    g_7101A321C0.f_4 = 0;
    g_7101A321C0.f_C = 0;
    g_7101A321D4 = k0;
    g_7101A321DC = 0;
    g_7101A33E00 = 0xDD6696A7;
    g_7101A33E04 = 0xFA6721CC;
    g_7101A33E08 = 0xE8ED2D72;
    g_7101A33E0C = 0x32EE502A;
    g_7101A33E10 = -50.36033630371094f;
    g_7101A33E14 = 0xFB9858C;
    g_7101A33E18 = 0xA556F05;
    g_7101A33E1C = 0xCF274FA8;
    g_7101A33E20 = 0x7C279E8F;
    g_7101A33E24 = 0x28EB36FF;
    g_7101A33E28 = 0x17988432;
    g_7101A33E2C = 0xE80BA711;
    g_7101A33E30 = 0xE33F09DD;
    g_7101A33E34 = 0xD4421F74;
    g_7101A33E38 = 0x63254B46;
    g_7101A33E3C = 0x5D5704E9;
    g_7101A33E40 = 0x69D29BB5;
    g_7101A33E44 = -5.598072334578319e-07f;
    g_7101A33E48 = 0x83F455B4;
    g_7101A33E4C = 0x835090B;
    g_7101A33E50 = 0xE9AA26C7;
    g_7101A33E54 = 55006.02734375f;
    g_7101A33E58 = 0xE393E915;
    g_7101A33E5C = 0xF463EFC6;
    g_7101A33E60 = 0xD3A44F6;
}

