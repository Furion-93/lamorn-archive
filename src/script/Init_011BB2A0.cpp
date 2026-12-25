// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019BD590 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019BD5A4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019BD5B8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_71019BD588;  // 0x71019BD588
extern Obj_71019BD590 g_71019BD590;  // 0x71019BD590
extern Obj_71019BD5A4 g_71019BD5A4;  // 0x71019BD5A4
extern Obj_71019BD5B8 g_71019BD5B8;  // 0x71019BD5B8
extern u32 g_71019BD54C;  // 0x71019BD54C
extern u32 g_71019BD550;  // 0x71019BD550
extern u32 g_71019BD554;  // 0x71019BD554
extern u32 g_71019BD558;  // 0x71019BD558
extern u32 g_71019BD55C;  // 0x71019BD55C
extern u32 g_71019BD560;  // 0x71019BD560
extern u32 g_71019BD564;  // 0x71019BD564
extern u32 g_71019BD568;  // 0x71019BD568
extern u32 g_71019BD56C;  // 0x71019BD56C
extern u32 g_71019BD570;  // 0x71019BD570
extern u32 g_71019BD574;  // 0x71019BD574
extern u32 g_71019BD578;  // 0x71019BD578
extern u32 g_71019BD57C;  // 0x71019BD57C
extern u32 g_71019BD580;  // 0x71019BD580
extern u32 g_71019BD584;  // 0x71019BD584
extern bool g_71019BD5CC;  // 0x71019BD5CC
void F_7100C98D70(void*) __asm__("fn_7100C98D70");
void F_7100734270(void*) __asm__("fn_7100734270");

// 0x71011BB2A0
void Init_011BB2A0() {
    g_71019BD54C = 0;
    g_71019BD550 = 0x54484B41;
    g_71019BD554 = 0x434F4D50;
    g_71019BD558 = 0x54454D50;
    g_71019BD55C = 0;
    g_71019BD560 = 0x41435456;
    g_71019BD564 = 0x49435456;
    g_71019BD568 = 0;
    g_71019BD56C = 0x41435456;
    g_71019BD570 = 0x49435456;
    g_71019BD574 = 0x5844454C;
    g_71019BD578 = 0x4C414354;
    g_71019BD57C = 0x54414354;
    g_71019BD580 = 0x41434D50;
    g_71019BD584 = 0x49434D50;
    g_71019BD588 = 0xFFFFFFFFFFFFFFFF;
    g_71019BD590.f_0 = 0xF1735348;
    g_71019BD590.f_4 = 0;
    g_71019BD590.f_C = 0;
    g_71019BD5A4.f_0 = 0x8E3F9FA5;
    g_71019BD5A4.f_4 = 0;
    g_71019BD5A4.f_C = 0;
    g_71019BD5B8.f_0 = 0x12D934F4;
    g_71019BD5B8.f_4 = 0;
    g_71019BD5B8.f_C = 0;
    g_71019BD5CC = RegisterType(0xE11EA3CA, (const void*)&F_7100C98D70,
                                (const void*)&F_7100734270);  // hot
}
