// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A6C434 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A6C448 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A6C45C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A6C470 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_7101A6C434 g_7101A6C434;  // 0x7101A6C434
extern Obj_7101A6C448 g_7101A6C448;  // 0x7101A6C448
extern Obj_7101A6C45C g_7101A6C45C;  // 0x7101A6C45C
extern Obj_7101A6C470 g_7101A6C470;  // 0x7101A6C470
extern u64a4 g_7101A6C484;  // 0x7101A6C484
extern u32 g_7101A6C3F8;  // 0x7101A6C3F8
extern u32 g_7101A6C3FC;  // 0x7101A6C3FC
extern u32 g_7101A6C400;  // 0x7101A6C400
extern u32 g_7101A6C404;  // 0x7101A6C404
extern u32 g_7101A6C408;  // 0x7101A6C408
extern u32 g_7101A6C40C;  // 0x7101A6C40C
extern u32 g_7101A6C410;  // 0x7101A6C410
extern u32 g_7101A6C414;  // 0x7101A6C414
extern u32 g_7101A6C418;  // 0x7101A6C418
extern u32 g_7101A6C41C;  // 0x7101A6C41C
extern u32 g_7101A6C420;  // 0x7101A6C420
extern u32 g_7101A6C424;  // 0x7101A6C424
extern u32 g_7101A6C428;  // 0x7101A6C428
extern u32 g_7101A6C42C;  // 0x7101A6C42C
extern u32 g_7101A6C430;  // 0x7101A6C430
extern bool g_7101A6C48C;  // 0x7101A6C48C
void F_7100CF71B0(void*) __asm__("fn_7100CF71B0");
void F_71004EC890(void*) __asm__("fn_71004EC890");

// 0x71012A8640
void Init_012A8640() {
    g_7101A6C3F8 = 0;
    g_7101A6C3FC = 0x54484B41;
    g_7101A6C400 = 0x434F4D50;
    g_7101A6C404 = 0x54454D50;
    g_7101A6C408 = 0;
    g_7101A6C40C = 0x41435456;
    g_7101A6C410 = 0x49435456;
    g_7101A6C414 = 0;
    g_7101A6C418 = 0x41435456;
    g_7101A6C41C = 0x49435456;
    g_7101A6C420 = 0x5844454C;
    g_7101A6C424 = 0x4C414354;
    g_7101A6C428 = 0x54414354;
    g_7101A6C42C = 0x41434D50;
    g_7101A6C430 = 0x49434D50;
    g_7101A6C434.f_0 = 0xF1735348;
    g_7101A6C434.f_4 = 0;
    g_7101A6C434.f_C = 0;
    g_7101A6C448.f_0 = 0x8E3F9FA5;
    g_7101A6C448.f_4 = 0;
    g_7101A6C448.f_C = 0;
    g_7101A6C45C.f_0 = 0x12D934F4;
    g_7101A6C45C.f_4 = 0;
    g_7101A6C45C.f_C = 0;
    g_7101A6C470.f_0 = 0x69D08E75;
    g_7101A6C470.f_4 = 0;
    g_7101A6C470.f_C = 0;
    g_7101A6C484 = 0xFFFFFFFFFFFFFFFF;
    g_7101A6C48C = RegisterLocalType(0xD4C5BE16, (const void*)&F_7100CF71B0,
                                     (const void*)&F_71004EC890);  // hot
}
