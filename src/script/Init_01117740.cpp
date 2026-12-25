// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_710198F434 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198F448 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198F45C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198F470 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_710198F3E8;  // 0x710198F3E8
extern u64a4 g_710198F3F0;  // 0x710198F3F0
extern Obj_710198F434 g_710198F434;  // 0x710198F434
extern Obj_710198F448 g_710198F448;  // 0x710198F448
extern Obj_710198F45C g_710198F45C;  // 0x710198F45C
extern Obj_710198F470 g_710198F470;  // 0x710198F470
extern u32 g_710198F3F8;  // 0x710198F3F8
extern u32 g_710198F3FC;  // 0x710198F3FC
extern u32 g_710198F400;  // 0x710198F400
extern u32 g_710198F404;  // 0x710198F404
extern u32 g_710198F408;  // 0x710198F408
extern u32 g_710198F40C;  // 0x710198F40C
extern u32 g_710198F410;  // 0x710198F410
extern u32 g_710198F414;  // 0x710198F414
extern u32 g_710198F418;  // 0x710198F418
extern u32 g_710198F41C;  // 0x710198F41C
extern u32 g_710198F420;  // 0x710198F420
extern u32 g_710198F424;  // 0x710198F424
extern u32 g_710198F428;  // 0x710198F428
extern u32 g_710198F42C;  // 0x710198F42C
extern u32 g_710198F430;  // 0x710198F430
extern bool g_710198F484;  // 0x710198F484
void F_7100C74BC0(void*) __asm__("fn_7100C74BC0");
void F_7100C74E30(void*) __asm__("fn_7100C74E30");

// 0x7101117740
void Init_01117740() {
    g_710198F3F8 = 0;
    g_710198F3E8 = 0xFFFFFFFFFFFFFFFF;
    g_710198F3F0 = 0xFFFFFFFFFFFFFFFF;
    g_710198F3FC = 0x54484B41;
    g_710198F400 = 0x434F4D50;
    g_710198F404 = 0x54454D50;
    g_710198F408 = 0;
    g_710198F40C = 0x41435456;
    g_710198F410 = 0x49435456;
    g_710198F414 = 0;
    g_710198F418 = 0x41435456;
    g_710198F41C = 0x49435456;
    g_710198F420 = 0x5844454C;
    g_710198F424 = 0x4C414354;
    g_710198F428 = 0x54414354;
    g_710198F42C = 0x41434D50;
    g_710198F430 = 0x49434D50;
    g_710198F434.f_0 = 0x69D08E75;
    g_710198F434.f_4 = 0;
    g_710198F434.f_C = 0;
    g_710198F448.f_0 = 0xF1735348;
    g_710198F448.f_4 = 0;
    g_710198F448.f_C = 0;
    g_710198F45C.f_0 = 0x8E3F9FA5;
    g_710198F45C.f_4 = 0;
    g_710198F45C.f_C = 0;
    g_710198F470.f_0 = 0x12D934F4;
    g_710198F470.f_4 = 0;
    g_710198F470.f_C = 0;
    g_710198F484 = RegisterType(0x8E01A99B, (const void*)&F_7100C74BC0,
                                (const void*)&F_7100C74E30);  // hot
}
