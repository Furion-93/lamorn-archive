// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101987D44 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101987D58 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101987D6C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101987D80 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_7101987CF0;  // 0x7101987CF0
extern u64a4 g_7101987CF8;  // 0x7101987CF8
extern Obj_7101987D44 g_7101987D44;  // 0x7101987D44
extern Obj_7101987D58 g_7101987D58;  // 0x7101987D58
extern Obj_7101987D6C g_7101987D6C;  // 0x7101987D6C
extern Obj_7101987D80 g_7101987D80;  // 0x7101987D80
extern Guid g_7101987D98;  // 0x7101987D98
extern u32 g_7101987D00;  // 0x7101987D00
extern u32 g_7101987D04;  // 0x7101987D04
extern u32 g_7101987D08;  // 0x7101987D08
extern u32 g_7101987D0C;  // 0x7101987D0C
extern u32 g_7101987D10;  // 0x7101987D10
extern u32 g_7101987D14;  // 0x7101987D14
extern u32 g_7101987D18;  // 0x7101987D18
extern u32 g_7101987D1C;  // 0x7101987D1C
extern u32 g_7101987D20;  // 0x7101987D20
extern u32 g_7101987D24;  // 0x7101987D24
extern u32 g_7101987D28;  // 0x7101987D28
extern u32 g_7101987D2C;  // 0x7101987D2C
extern u32 g_7101987D30;  // 0x7101987D30
extern u32 g_7101987D34;  // 0x7101987D34
extern u32 g_7101987D38;  // 0x7101987D38
extern f32 g_7101987D3C;  // 0x7101987D3C
extern f32 g_7101987D40;  // 0x7101987D40
extern u32 g_7101987DA8;  // 0x7101987DA8
extern bool g_71019899CC;  // 0x71019899CC
void F_7100C69AB0(void*) __asm__("fn_7100C69AB0");
void F_71006FA3B0(void*) __asm__("fn_71006FA3B0");

// 0x71010D0DD0
void Init_010D0DD0() {
    g_7101987D00 = 0;
    g_7101987CF0 = 0xFFFFFFFFFFFFFFFF;
    g_7101987CF8 = 0xFFFFFFFFFFFFFFFF;
    g_7101987D04 = 0x54484B41;
    g_7101987D08 = 0x434F4D50;
    g_7101987D0C = 0x54454D50;
    g_7101987D10 = 0;
    g_7101987D14 = 0x41435456;
    g_7101987D18 = 0x49435456;
    g_7101987D1C = 0;
    g_7101987D20 = 0x41435456;
    g_7101987D24 = 0x49435456;
    g_7101987D28 = 0x5844454C;
    g_7101987D2C = 0x4C414354;
    g_7101987D30 = 0x54414354;
    g_7101987D34 = 0x41434D50;
    g_7101987D38 = 0x49434D50;
    g_7101987D3C = 0.1745329201221466f;
    g_7101987D40 = 0.0872664600610733f;
    g_7101987D44.f_0 = 0x69D08E75;
    g_7101987D44.f_4 = 0;
    g_7101987D44.f_C = 0;
    g_7101987D58.f_0 = 0xF1735348;
    g_7101987D58.f_4 = 0;
    g_7101987D58.f_C = 0;
    g_7101987D6C.f_0 = 0x8E3F9FA5;
    g_7101987D6C.f_4 = 0;
    g_7101987D6C.f_C = 0;
    g_7101987D80.f_0 = 0x12D934F4;
    g_7101987D80.f_4 = 0;
    g_7101987D80.f_C = 0;
    g_7101987D98 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_7101987DA8 = 0;
    g_71019899CC = RegisterType(0xF32AAB92, (const void*)&F_7100C69AB0,
                                (const void*)&F_71006FA3B0);  // hot
}
