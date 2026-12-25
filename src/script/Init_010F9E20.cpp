// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_710198E448 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198E45C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198E470 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_710198E440;  // 0x710198E440
extern Obj_710198E448 g_710198E448;  // 0x710198E448
extern Obj_710198E45C g_710198E45C;  // 0x710198E45C
extern Obj_710198E470 g_710198E470;  // 0x710198E470
extern u32 g_710198E404;  // 0x710198E404
extern u32 g_710198E408;  // 0x710198E408
extern u32 g_710198E40C;  // 0x710198E40C
extern u32 g_710198E410;  // 0x710198E410
extern u32 g_710198E414;  // 0x710198E414
extern u32 g_710198E418;  // 0x710198E418
extern u32 g_710198E41C;  // 0x710198E41C
extern u32 g_710198E420;  // 0x710198E420
extern u32 g_710198E424;  // 0x710198E424
extern u32 g_710198E428;  // 0x710198E428
extern u32 g_710198E42C;  // 0x710198E42C
extern u32 g_710198E430;  // 0x710198E430
extern u32 g_710198E434;  // 0x710198E434
extern u32 g_710198E438;  // 0x710198E438
extern u32 g_710198E43C;  // 0x710198E43C
extern bool g_710198E484;  // 0x710198E484
void F_71006D4210(void*) __asm__("Fn_71006D4210");
void F_71005E36A0(void*) __asm__("Fn_71005E36A0");

// 0x71010F9E20
void Init_010F9E20() {
    g_710198E404 = 0;
    g_710198E408 = 0x54484B41;
    g_710198E40C = 0x434F4D50;
    g_710198E410 = 0x54454D50;
    g_710198E414 = 0;
    g_710198E418 = 0x41435456;
    g_710198E41C = 0x49435456;
    g_710198E420 = 0;
    g_710198E424 = 0x41435456;
    g_710198E428 = 0x49435456;
    g_710198E42C = 0x5844454C;
    g_710198E430 = 0x4C414354;
    g_710198E434 = 0x54414354;
    g_710198E438 = 0x41434D50;
    g_710198E43C = 0x49434D50;
    g_710198E440 = 0xFFFFFFFFFFFFFFFF;
    g_710198E448.f_0 = 0xF1735348;
    g_710198E448.f_4 = 0;
    g_710198E448.f_C = 0;
    g_710198E45C.f_0 = 0x8E3F9FA5;
    g_710198E45C.f_4 = 0;
    g_710198E45C.f_C = 0;
    g_710198E470.f_0 = 0x12D934F4;
    g_710198E470.f_4 = 0;
    g_710198E470.f_C = 0;
    g_710198E484 = RegisterType(0xB04DBF28, (const void*)&F_71006D4210,
                                (const void*)&F_71005E36A0);  // hot
}
