// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_710194DDF4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710194DE10 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710194DE24 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710194DE38 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710194DE60 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
};

extern Obj_710194DDF4 g_710194DDF4;  // 0x710194DDF4
extern u64a4 g_710194DE08;  // 0x710194DE08
extern Obj_710194DE10 g_710194DE10;  // 0x710194DE10
extern Obj_710194DE24 g_710194DE24;  // 0x710194DE24
extern Obj_710194DE38 g_710194DE38;  // 0x710194DE38
extern Obj_710194DE60 g_710194DE60;  // 0x710194DE60
extern u32 g_710194DDB8;  // 0x710194DDB8
extern u32 g_710194DDBC;  // 0x710194DDBC
extern u32 g_710194DDC0;  // 0x710194DDC0
extern u32 g_710194DDC4;  // 0x710194DDC4
extern u32 g_710194DDC8;  // 0x710194DDC8
extern u32 g_710194DDCC;  // 0x710194DDCC
extern u32 g_710194DDD0;  // 0x710194DDD0
extern u32 g_710194DDD4;  // 0x710194DDD4
extern u32 g_710194DDD8;  // 0x710194DDD8
extern u32 g_710194DDDC;  // 0x710194DDDC
extern u32 g_710194DDE0;  // 0x710194DDE0
extern u32 g_710194DDE4;  // 0x710194DDE4
extern u32 g_710194DDE8;  // 0x710194DDE8
extern u32 g_710194DDEC;  // 0x710194DDEC
extern u32 g_710194DDF0;  // 0x710194DDF0
extern u32 g_710194DE4C;  // 0x710194DE4C
extern u32 g_710194DE50;  // 0x710194DE50
extern u32 g_710194DE54;  // 0x710194DE54
extern u32 g_710194DE58;  // 0x710194DE58
extern u32 g_710194DE5C;  // 0x710194DE5C
extern u32 g_710194DE98;  // 0x710194DE98
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
void F_7100FF5400(void*) __asm__("Fn_7100FF5400");
extern u8 g_71017725E0;  // 0x71017725E0
void F_710097F080(void*) __asm__("_ZN6StringD2Ev");

void Init_00FF5410() {  // 0x7100FF5410
    g_710194DDB8 = 0;
    g_710194DDBC = 0x54484B41;
    g_710194DDC0 = 0x434F4D50;
    g_710194DDC4 = 0x54454D50;
    g_710194DDC8 = 0;
    g_710194DDCC = 0x41435456;
    g_710194DDD0 = 0x49435456;
    g_710194DDD4 = 0;
    g_710194DDD8 = 0x41435456;
    g_710194DDDC = 0x49435456;
    g_710194DDE0 = 0x5844454C;
    g_710194DDE4 = 0x4C414354;
    g_710194DDE8 = 0x54414354;
    g_710194DDEC = 0x41434D50;
    g_710194DDF0 = 0x49434D50;
    g_710194DDF4.f_0 = 0x69D08E75;
    g_710194DDF4.f_4 = 0;
    g_710194DDF4.f_C = 0;
    g_710194DE08 = 0xFFFFFFFFFFFFFFFF;
    g_710194DE10.f_0 = 0xF1735348;
    g_710194DE10.f_4 = 0;
    g_710194DE10.f_C = 0;
    g_710194DE24.f_0 = 0x8E3F9FA5;
    g_710194DE24.f_4 = 0;
    g_710194DE24.f_C = 0;
    g_710194DE38.f_0 = 0x12D934F4;
    g_710194DE38.f_4 = 0;
    g_710194DE38.f_C = 0;
    g_710194DE4C = 0x3311F904;
    g_710194DE50 = 0x64C6F032;
    g_710194DE54 = 0x17665F10;
    g_710194DE58 = 0x2A80A7F1;
    g_710194DE5C = 0x96B10AF0;
    RegisterExitHandler(F_7100FF5400, nullptr, &g_71017725E0);
    g_710194DE60 = Obj_710194DE60{"SkinnedModel", 0, 0xC};
    RegisterExitHandler(F_710097F080, &g_710194DE60, &g_71017725E0);
    g_710194DE98 = 3;
}

