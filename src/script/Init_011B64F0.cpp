// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019BB4DC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019BB4F0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019BB504 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_71019BB4D4;  // 0x71019BB4D4
extern Obj_71019BB4DC g_71019BB4DC;  // 0x71019BB4DC
extern Obj_71019BB4F0 g_71019BB4F0;  // 0x71019BB4F0
extern Obj_71019BB504 g_71019BB504;  // 0x71019BB504
extern u32 g_71019BB498;  // 0x71019BB498
extern u32 g_71019BB49C;  // 0x71019BB49C
extern u32 g_71019BB4A0;  // 0x71019BB4A0
extern u32 g_71019BB4A4;  // 0x71019BB4A4
extern u32 g_71019BB4A8;  // 0x71019BB4A8
extern u32 g_71019BB4AC;  // 0x71019BB4AC
extern u32 g_71019BB4B0;  // 0x71019BB4B0
extern u32 g_71019BB4B4;  // 0x71019BB4B4
extern u32 g_71019BB4B8;  // 0x71019BB4B8
extern u32 g_71019BB4BC;  // 0x71019BB4BC
extern u32 g_71019BB4C0;  // 0x71019BB4C0
extern u32 g_71019BB4C4;  // 0x71019BB4C4
extern u32 g_71019BB4C8;  // 0x71019BB4C8
extern u32 g_71019BB4CC;  // 0x71019BB4CC
extern u32 g_71019BB4D0;  // 0x71019BB4D0
extern bool g_71019BB518;  // 0x71019BB518
void F_7100C986A0(void*) __asm__("fn_7100C986A0");
void F_7100C987C0(void*) __asm__("fn_7100C987C0");

// 0x71011B64F0
void Init_011B64F0() {
    g_71019BB498 = 0;
    g_71019BB49C = 0x54484B41;
    g_71019BB4A0 = 0x434F4D50;
    g_71019BB4A4 = 0x54454D50;
    g_71019BB4A8 = 0;
    g_71019BB4AC = 0x41435456;
    g_71019BB4B0 = 0x49435456;
    g_71019BB4B4 = 0;
    g_71019BB4B8 = 0x41435456;
    g_71019BB4BC = 0x49435456;
    g_71019BB4C0 = 0x5844454C;
    g_71019BB4C4 = 0x4C414354;
    g_71019BB4C8 = 0x54414354;
    g_71019BB4CC = 0x41434D50;
    g_71019BB4D0 = 0x49434D50;
    g_71019BB4D4 = 0xFFFFFFFFFFFFFFFF;
    g_71019BB4DC.f_0 = 0xF1735348;
    g_71019BB4DC.f_4 = 0;
    g_71019BB4DC.f_C = 0;
    g_71019BB4F0.f_0 = 0x8E3F9FA5;
    g_71019BB4F0.f_4 = 0;
    g_71019BB4F0.f_C = 0;
    g_71019BB504.f_0 = 0x12D934F4;
    g_71019BB504.f_4 = 0;
    g_71019BB504.f_C = 0;
    g_71019BB518 = RegisterType(0x9F5A596F, (const void*)&F_7100C986A0,
                                (const void*)&F_7100C987C0);  // hot
}
