// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_710197944C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101979460 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101979474 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_7101979444;  // 0x7101979444
extern Obj_710197944C g_710197944C;  // 0x710197944C
extern Obj_7101979460 g_7101979460;  // 0x7101979460
extern Obj_7101979474 g_7101979474;  // 0x7101979474
extern u32 g_7101979408;  // 0x7101979408
extern u32 g_710197940C;  // 0x710197940C
extern u32 g_7101979410;  // 0x7101979410
extern u32 g_7101979414;  // 0x7101979414
extern u32 g_7101979418;  // 0x7101979418
extern u32 g_710197941C;  // 0x710197941C
extern u32 g_7101979420;  // 0x7101979420
extern u32 g_7101979424;  // 0x7101979424
extern u32 g_7101979428;  // 0x7101979428
extern u32 g_710197942C;  // 0x710197942C
extern u32 g_7101979430;  // 0x7101979430
extern u32 g_7101979434;  // 0x7101979434
extern u32 g_7101979438;  // 0x7101979438
extern u32 g_710197943C;  // 0x710197943C
extern u32 g_7101979440;  // 0x7101979440
extern bool g_7101979488;  // 0x7101979488
void F_7100669CF0(void*) __asm__("Fn_7100669CF0");
void F_7100700520(void*) __asm__("Fn_7100700520");

// 0x710108AFC0
void Init_0108AFC0() {
    g_7101979408 = 0;
    g_710197940C = 0x54484B41;
    g_7101979410 = 0x434F4D50;
    g_7101979414 = 0x54454D50;
    g_7101979418 = 0;
    g_710197941C = 0x41435456;
    g_7101979420 = 0x49435456;
    g_7101979424 = 0;
    g_7101979428 = 0x41435456;
    g_710197942C = 0x49435456;
    g_7101979430 = 0x5844454C;
    g_7101979434 = 0x4C414354;
    g_7101979438 = 0x54414354;
    g_710197943C = 0x41434D50;
    g_7101979440 = 0x49434D50;
    g_7101979444 = 0xFFFFFFFFFFFFFFFF;
    g_710197944C.f_0 = 0xF1735348;
    g_710197944C.f_4 = 0;
    g_710197944C.f_C = 0;
    g_7101979460.f_0 = 0x8E3F9FA5;
    g_7101979460.f_4 = 0;
    g_7101979460.f_C = 0;
    g_7101979474.f_0 = 0x12D934F4;
    g_7101979474.f_4 = 0;
    g_7101979474.f_C = 0;
    g_7101979488 = RegisterType(0xD57C1798, (const void*)&F_7100669CF0,
                                (const void*)&F_7100700520);  // hot
}
