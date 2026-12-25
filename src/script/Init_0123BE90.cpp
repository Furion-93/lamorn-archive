// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A04E44 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A04E58 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A04E6C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_7101A04E3C;  // 0x7101A04E3C
extern Obj_7101A04E44 g_7101A04E44;  // 0x7101A04E44
extern Obj_7101A04E58 g_7101A04E58;  // 0x7101A04E58
extern Obj_7101A04E6C g_7101A04E6C;  // 0x7101A04E6C
extern Guid g_7101A04E80;  // 0x7101A04E80
extern u32 g_7101A04E00;  // 0x7101A04E00
extern u32 g_7101A04E04;  // 0x7101A04E04
extern u32 g_7101A04E08;  // 0x7101A04E08
extern u32 g_7101A04E0C;  // 0x7101A04E0C
extern u32 g_7101A04E10;  // 0x7101A04E10
extern u32 g_7101A04E14;  // 0x7101A04E14
extern u32 g_7101A04E18;  // 0x7101A04E18
extern u32 g_7101A04E1C;  // 0x7101A04E1C
extern u32 g_7101A04E20;  // 0x7101A04E20
extern u32 g_7101A04E24;  // 0x7101A04E24
extern u32 g_7101A04E28;  // 0x7101A04E28
extern u32 g_7101A04E2C;  // 0x7101A04E2C
extern u32 g_7101A04E30;  // 0x7101A04E30
extern u32 g_7101A04E34;  // 0x7101A04E34
extern u32 g_7101A04E38;  // 0x7101A04E38
extern u32 g_7101A04E90;  // 0x7101A04E90
extern u32 g_7101A06AB4;  // 0x7101A06AB4
extern u32 g_7101A06AB8;  // 0x7101A06AB8
extern u32 g_7101A06ABC;  // 0x7101A06ABC
extern f32 g_7101A06AC0;  // 0x7101A06AC0
extern u32 g_7101A06AC4;  // 0x7101A06AC4
extern u32 g_7101A06AC8;  // 0x7101A06AC8
extern u32 g_7101A06ACC;  // 0x7101A06ACC

void Init_0123BE90() {  // 0x710123BE90
    g_7101A04E00 = 0;
    g_7101A04E04 = 0x54484B41;
    g_7101A04E08 = 0x434F4D50;
    g_7101A04E0C = 0x54454D50;
    g_7101A04E10 = 0;
    g_7101A04E14 = 0x41435456;
    g_7101A04E18 = 0x49435456;
    g_7101A04E1C = 0;
    g_7101A04E20 = 0x41435456;
    g_7101A04E24 = 0x49435456;
    g_7101A04E28 = 0x5844454C;
    g_7101A04E2C = 0x4C414354;
    g_7101A04E30 = 0x54414354;
    g_7101A04E34 = 0x41434D50;
    g_7101A04E38 = 0x49434D50;
    g_7101A04E3C = 0xFFFFFFFFFFFFFFFF;
    g_7101A04E44.f_0 = 0xF1735348;
    g_7101A04E44.f_4 = 0;
    g_7101A04E44.f_C = 0;
    g_7101A04E58.f_0 = 0x8E3F9FA5;
    g_7101A04E58.f_4 = 0;
    g_7101A04E58.f_C = 0;
    g_7101A04E6C.f_0 = 0x12D934F4;
    g_7101A04E6C.f_4 = 0;
    g_7101A04E6C.f_C = 0;
    g_7101A04E80 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011", 0x24);
    g_7101A04E90 = 0;
    g_7101A06AB4 = 0xEAE85299;
    g_7101A06AB8 = 0xE4CEF518;
    g_7101A06ABC = 0xECD96BCD;
    g_7101A06AC0 = 6034098.5f;
    g_7101A06AC4 = 0xA5ED0255;
    g_7101A06AC8 = 0x2A6B236E;
    g_7101A06ACC = 0x66B19ECC;
}
