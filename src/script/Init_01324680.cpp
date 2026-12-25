// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A98DC0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A98DD4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A98DE8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A98DFC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_7101A98DB0;  // 0x7101A98DB0
extern u64a4 g_7101A98DB8;  // 0x7101A98DB8
extern Obj_7101A98DC0 g_7101A98DC0;  // 0x7101A98DC0
extern Obj_7101A98DD4 g_7101A98DD4;  // 0x7101A98DD4
extern Obj_7101A98DE8 g_7101A98DE8;  // 0x7101A98DE8
extern Obj_7101A98DFC g_7101A98DFC;  // 0x7101A98DFC
extern u32 g_7101A98D74;  // 0x7101A98D74
extern u32 g_7101A98D78;  // 0x7101A98D78
extern u32 g_7101A98D7C;  // 0x7101A98D7C
extern u32 g_7101A98D80;  // 0x7101A98D80
extern u32 g_7101A98D84;  // 0x7101A98D84
extern u32 g_7101A98D88;  // 0x7101A98D88
extern u32 g_7101A98D8C;  // 0x7101A98D8C
extern u32 g_7101A98D90;  // 0x7101A98D90
extern u32 g_7101A98D94;  // 0x7101A98D94
extern u32 g_7101A98D98;  // 0x7101A98D98
extern u32 g_7101A98D9C;  // 0x7101A98D9C
extern u32 g_7101A98DA0;  // 0x7101A98DA0
extern u32 g_7101A98DA4;  // 0x7101A98DA4
extern u32 g_7101A98DA8;  // 0x7101A98DA8
extern u32 g_7101A98DAC;  // 0x7101A98DAC
extern bool g_7101A98E10;  // 0x7101A98E10
void F_7100AFD320(void*) __asm__("Fn_7100AFD320");
void F_7100B27CE0(void*) __asm__("Fn_7100B27CE0");

// 0x7101324680
void Init_01324680() {
    g_7101A98D74 = 0;
    g_7101A98D78 = 0x54484B41;
    g_7101A98D7C = 0x434F4D50;
    g_7101A98D80 = 0x54454D50;
    g_7101A98D84 = 0;
    g_7101A98D88 = 0x41435456;
    g_7101A98D8C = 0x49435456;
    g_7101A98D90 = 0;
    g_7101A98D94 = 0x41435456;
    g_7101A98D98 = 0x49435456;
    g_7101A98D9C = 0x5844454C;
    g_7101A98DA0 = 0x4C414354;
    g_7101A98DA4 = 0x54414354;
    g_7101A98DA8 = 0x41434D50;
    g_7101A98DAC = 0x49434D50;
    g_7101A98DB0 = 0xFFFFFFFFFFFFFFFF;
    g_7101A98DB8 = 0xFFFFFFFFFFFFFFFF;
    g_7101A98DC0.f_C = 0;
    g_7101A98DC0.f_0 = 0x69D08E75;
    g_7101A98DC0.f_4 = 0;
    g_7101A98DD4.f_0 = 0xF1735348;
    g_7101A98DD4.f_4 = 0;
    g_7101A98DD4.f_C = 0;
    g_7101A98DE8.f_0 = 0x8E3F9FA5;
    g_7101A98DE8.f_4 = 0;
    g_7101A98DE8.f_C = 0;
    g_7101A98DFC.f_0 = 0x12D934F4;
    g_7101A98DFC.f_4 = 0;
    g_7101A98DFC.f_C = 0;
    g_7101A98E10 = RegisterLocalType(0x134847A1, (const void*)&F_7100AFD320,
                                     (const void*)&F_7100B27CE0);  // hot
}
