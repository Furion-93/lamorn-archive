// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A98E60 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A98E74 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A98E88 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_7101A98E50;  // 0x7101A98E50
extern u64a4 g_7101A98E58;  // 0x7101A98E58
extern Obj_7101A98E60 g_7101A98E60;  // 0x7101A98E60
extern Obj_7101A98E74 g_7101A98E74;  // 0x7101A98E74
extern Obj_7101A98E88 g_7101A98E88;  // 0x7101A98E88
extern u32 g_7101A98E14;  // 0x7101A98E14
extern u32 g_7101A98E18;  // 0x7101A98E18
extern u32 g_7101A98E1C;  // 0x7101A98E1C
extern u32 g_7101A98E20;  // 0x7101A98E20
extern u32 g_7101A98E24;  // 0x7101A98E24
extern u32 g_7101A98E28;  // 0x7101A98E28
extern u32 g_7101A98E2C;  // 0x7101A98E2C
extern u32 g_7101A98E30;  // 0x7101A98E30
extern u32 g_7101A98E34;  // 0x7101A98E34
extern u32 g_7101A98E38;  // 0x7101A98E38
extern u32 g_7101A98E3C;  // 0x7101A98E3C
extern u32 g_7101A98E40;  // 0x7101A98E40
extern u32 g_7101A98E44;  // 0x7101A98E44
extern u32 g_7101A98E48;  // 0x7101A98E48
extern u32 g_7101A98E4C;  // 0x7101A98E4C
extern bool g_7101A98E9C;  // 0x7101A98E9C
void F_7101324910(void*) __asm__("Fn_7101324910");
void F_71013249B0(void*) __asm__("Fn_71013249B0");

// 0x71013250C0
void Init_013250C0() {
    g_7101A98E14 = 0;
    g_7101A98E18 = 0x54484B41;
    g_7101A98E1C = 0x434F4D50;
    g_7101A98E20 = 0x54454D50;
    g_7101A98E24 = 0;
    g_7101A98E28 = 0x41435456;
    g_7101A98E2C = 0x49435456;
    g_7101A98E30 = 0;
    g_7101A98E34 = 0x41435456;
    g_7101A98E38 = 0x49435456;
    g_7101A98E3C = 0x5844454C;
    g_7101A98E40 = 0x4C414354;
    g_7101A98E44 = 0x54414354;
    g_7101A98E48 = 0x41434D50;
    g_7101A98E4C = 0x49434D50;
    g_7101A98E50 = 0xFFFFFFFFFFFFFFFF;
    g_7101A98E58 = 0xFFFFFFFFFFFFFFFF;
    g_7101A98E60.f_C = 0;
    g_7101A98E60.f_0 = 0xF1735348;
    g_7101A98E60.f_4 = 0;
    g_7101A98E74.f_0 = 0x8E3F9FA5;
    g_7101A98E74.f_4 = 0;
    g_7101A98E74.f_C = 0;
    g_7101A98E88.f_0 = 0x12D934F4;
    g_7101A98E88.f_4 = 0;
    g_7101A98E88.f_C = 0;
    g_7101A98E9C = RegisterLocalType(0x61B143BE, (const void*)&F_7101324910,
                                     (const void*)&F_71013249B0);  // hot
}
