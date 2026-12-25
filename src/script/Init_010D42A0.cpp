// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101989A88 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101989A9C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101989AB0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101989AC4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_7101989A34;  // 0x7101989A34
extern u64a4 g_7101989A3C;  // 0x7101989A3C
extern Obj_7101989A88 g_7101989A88;  // 0x7101989A88
extern Obj_7101989A9C g_7101989A9C;  // 0x7101989A9C
extern Obj_7101989AB0 g_7101989AB0;  // 0x7101989AB0
extern Obj_7101989AC4 g_7101989AC4;  // 0x7101989AC4
extern u32 g_7101989A44;  // 0x7101989A44
extern u32 g_7101989A48;  // 0x7101989A48
extern u32 g_7101989A4C;  // 0x7101989A4C
extern u32 g_7101989A50;  // 0x7101989A50
extern u32 g_7101989A54;  // 0x7101989A54
extern u32 g_7101989A58;  // 0x7101989A58
extern u32 g_7101989A5C;  // 0x7101989A5C
extern u32 g_7101989A60;  // 0x7101989A60
extern u32 g_7101989A64;  // 0x7101989A64
extern u32 g_7101989A68;  // 0x7101989A68
extern u32 g_7101989A6C;  // 0x7101989A6C
extern u32 g_7101989A70;  // 0x7101989A70
extern u32 g_7101989A74;  // 0x7101989A74
extern u32 g_7101989A78;  // 0x7101989A78
extern u32 g_7101989A7C;  // 0x7101989A7C
extern f32 g_7101989A80;  // 0x7101989A80
extern f32 g_7101989A84;  // 0x7101989A84
extern f32 g_7101989AD8;  // 0x7101989AD8
extern bool g_7101989ADC;  // 0x7101989ADC
void F_71006A8190(void*) __asm__("Fn_71006A8190");
void F_7100815280(void*) __asm__("Fn_7100815280");

// 0x71010D42A0
void Init_010D42A0() {
    g_7101989A44 = 0;
    g_7101989A34 = 0xFFFFFFFFFFFFFFFF;
    g_7101989A3C = 0xFFFFFFFFFFFFFFFF;
    g_7101989A48 = 0x54484B41;
    g_7101989A4C = 0x434F4D50;
    g_7101989A50 = 0x54454D50;
    g_7101989A54 = 0;
    g_7101989A58 = 0x41435456;
    g_7101989A5C = 0x49435456;
    g_7101989A60 = 0;
    g_7101989A64 = 0x41435456;
    g_7101989A68 = 0x49435456;
    g_7101989A6C = 0x5844454C;
    g_7101989A70 = 0x4C414354;
    g_7101989A74 = 0x54414354;
    g_7101989A78 = 0x41434D50;
    g_7101989A7C = 0x49434D50;
    g_7101989A80 = 0.1745329201221466f;
    g_7101989A84 = 0.0872664600610733f;
    g_7101989A88.f_0 = 0x69D08E75;
    g_7101989A88.f_4 = 0;
    g_7101989A88.f_C = 0;
    g_7101989A9C.f_0 = 0xF1735348;
    g_7101989A9C.f_4 = 0;
    g_7101989A9C.f_C = 0;
    g_7101989AB0.f_0 = 0x8E3F9FA5;
    g_7101989AB0.f_4 = 0;
    g_7101989AB0.f_C = 0;
    g_7101989AC4.f_0 = 0x12D934F4;
    g_7101989AC4.f_4 = 0;
    g_7101989AC4.f_C = 0;
    g_7101989AD8 = 0.7853981852531433f;
    g_7101989ADC = RegisterType(0x2F34C084, (const void*)&F_71006A8190,
                                (const void*)&F_7100815280);  // hot
}
