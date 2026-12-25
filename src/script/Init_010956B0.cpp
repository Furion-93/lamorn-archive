// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101980D3C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101980D50 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101980D64 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_7101980D34;  // 0x7101980D34
extern Obj_7101980D3C g_7101980D3C;  // 0x7101980D3C
extern Obj_7101980D50 g_7101980D50;  // 0x7101980D50
extern Obj_7101980D64 g_7101980D64;  // 0x7101980D64
extern u64a4 g_7101980D78;  // 0x7101980D78
extern Guid g_7101980D80;  // 0x7101980D80
extern u32 g_7101980CF8;  // 0x7101980CF8
extern u32 g_7101980CFC;  // 0x7101980CFC
extern u32 g_7101980D00;  // 0x7101980D00
extern u32 g_7101980D04;  // 0x7101980D04
extern u32 g_7101980D08;  // 0x7101980D08
extern u32 g_7101980D0C;  // 0x7101980D0C
extern u32 g_7101980D10;  // 0x7101980D10
extern u32 g_7101980D14;  // 0x7101980D14
extern u32 g_7101980D18;  // 0x7101980D18
extern u32 g_7101980D1C;  // 0x7101980D1C
extern u32 g_7101980D20;  // 0x7101980D20
extern u32 g_7101980D24;  // 0x7101980D24
extern u32 g_7101980D28;  // 0x7101980D28
extern u32 g_7101980D2C;  // 0x7101980D2C
extern u32 g_7101980D30;  // 0x7101980D30
extern u32 g_7101980D90;  // 0x7101980D90
extern bool g_71019829B4;  // 0x71019829B4
void F_7100937BE0(void*) __asm__("Fn_7100937BE0");
void F_71009761D0(void*) __asm__("Fn_71009761D0");

// 0x71010956B0
void Init_010956B0() {
    g_7101980CF8 = 0;
    g_7101980CFC = 0x54484B41;
    g_7101980D00 = 0x434F4D50;
    g_7101980D04 = 0x54454D50;
    g_7101980D08 = 0;
    g_7101980D0C = 0x41435456;
    g_7101980D10 = 0x49435456;
    g_7101980D14 = 0;
    g_7101980D18 = 0x41435456;
    g_7101980D1C = 0x49435456;
    g_7101980D20 = 0x5844454C;
    g_7101980D24 = 0x4C414354;
    g_7101980D28 = 0x54414354;
    g_7101980D2C = 0x41434D50;
    g_7101980D30 = 0x49434D50;
    g_7101980D34 = 0xFFFFFFFFFFFFFFFF;
    g_7101980D3C.f_0 = 0xF1735348;
    g_7101980D3C.f_4 = 0;
    g_7101980D3C.f_C = 0;
    g_7101980D50.f_0 = 0x8E3F9FA5;
    g_7101980D50.f_4 = 0;
    g_7101980D50.f_C = 0;
    g_7101980D64.f_0 = 0x12D934F4;
    g_7101980D64.f_4 = 0;
    g_7101980D64.f_C = 0;
    g_7101980D78 = 0xFFFFFFFFFFFFFFFF;
    g_7101980D80 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_7101980D90 = 0;
    g_71019829B4 = RegisterType(0x6BC063D3, (const void*)&F_7100937BE0,
                                (const void*)&F_71009761D0);  // hot
}
