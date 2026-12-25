// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_710198BB3C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198BB50 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198BB64 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_710198BB34;  // 0x710198BB34
extern Obj_710198BB3C g_710198BB3C;  // 0x710198BB3C
extern Obj_710198BB50 g_710198BB50;  // 0x710198BB50
extern Obj_710198BB64 g_710198BB64;  // 0x710198BB64
extern u64a4 g_710198BB78;  // 0x710198BB78
extern Guid g_710198BB80;  // 0x710198BB80
extern u32 g_710198BAF8;  // 0x710198BAF8
extern u32 g_710198BAFC;  // 0x710198BAFC
extern u32 g_710198BB00;  // 0x710198BB00
extern u32 g_710198BB04;  // 0x710198BB04
extern u32 g_710198BB08;  // 0x710198BB08
extern u32 g_710198BB0C;  // 0x710198BB0C
extern u32 g_710198BB10;  // 0x710198BB10
extern u32 g_710198BB14;  // 0x710198BB14
extern u32 g_710198BB18;  // 0x710198BB18
extern u32 g_710198BB1C;  // 0x710198BB1C
extern u32 g_710198BB20;  // 0x710198BB20
extern u32 g_710198BB24;  // 0x710198BB24
extern u32 g_710198BB28;  // 0x710198BB28
extern u32 g_710198BB2C;  // 0x710198BB2C
extern u32 g_710198BB30;  // 0x710198BB30
extern u32 g_710198BB90;  // 0x710198BB90
extern bool g_710198D7B4;  // 0x710198D7B4
void F_71008AEDF0(void*) __asm__("Fn_71008AEDF0");
void F_71009215C0(void*) __asm__("Fn_71009215C0");

// 0x71010DBB90
void Init_010DBB90() {
    g_710198BAF8 = 0;
    g_710198BAFC = 0x54484B41;
    g_710198BB00 = 0x434F4D50;
    g_710198BB04 = 0x54454D50;
    g_710198BB08 = 0;
    g_710198BB0C = 0x41435456;
    g_710198BB10 = 0x49435456;
    g_710198BB14 = 0;
    g_710198BB18 = 0x41435456;
    g_710198BB1C = 0x49435456;
    g_710198BB20 = 0x5844454C;
    g_710198BB24 = 0x4C414354;
    g_710198BB28 = 0x54414354;
    g_710198BB2C = 0x41434D50;
    g_710198BB30 = 0x49434D50;
    g_710198BB34 = 0xFFFFFFFFFFFFFFFF;
    g_710198BB3C.f_0 = 0xF1735348;
    g_710198BB3C.f_4 = 0;
    g_710198BB3C.f_C = 0;
    g_710198BB50.f_0 = 0x8E3F9FA5;
    g_710198BB50.f_4 = 0;
    g_710198BB50.f_C = 0;
    g_710198BB64.f_0 = 0x12D934F4;
    g_710198BB64.f_4 = 0;
    g_710198BB64.f_C = 0;
    g_710198BB78 = 0xFFFFFFFFFFFFFFFF;
    g_710198BB80 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_710198BB90 = 0;
    g_710198D7B4 = RegisterType(0x18249771, (const void*)&F_71008AEDF0,
                                (const void*)&F_71009215C0);  // hot
}
