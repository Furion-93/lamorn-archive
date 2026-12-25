// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019B95A0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019B95B4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019B95C8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_71019B9598;  // 0x71019B9598
extern Obj_71019B95A0 g_71019B95A0;  // 0x71019B95A0
extern Obj_71019B95B4 g_71019B95B4;  // 0x71019B95B4
extern Obj_71019B95C8 g_71019B95C8;  // 0x71019B95C8
extern u32 g_71019B955C;  // 0x71019B955C
extern u32 g_71019B9560;  // 0x71019B9560
extern u32 g_71019B9564;  // 0x71019B9564
extern u32 g_71019B9568;  // 0x71019B9568
extern u32 g_71019B956C;  // 0x71019B956C
extern u32 g_71019B9570;  // 0x71019B9570
extern u32 g_71019B9574;  // 0x71019B9574
extern u32 g_71019B9578;  // 0x71019B9578
extern u32 g_71019B957C;  // 0x71019B957C
extern u32 g_71019B9580;  // 0x71019B9580
extern u32 g_71019B9584;  // 0x71019B9584
extern u32 g_71019B9588;  // 0x71019B9588
extern u32 g_71019B958C;  // 0x71019B958C
extern u32 g_71019B9590;  // 0x71019B9590
extern u32 g_71019B9594;  // 0x71019B9594
extern bool g_71019B95DC;  // 0x71019B95DC
void F_710071DDE0(void*) __asm__("Fn_710071DDE0");
void F_710079E190(void*) __asm__("Fn_710079E190");

// 0x71011B3000
void Init_011B3000() {
    g_71019B955C = 0;
    g_71019B9560 = 0x54484B41;
    g_71019B9564 = 0x434F4D50;
    g_71019B9568 = 0x54454D50;
    g_71019B956C = 0;
    g_71019B9570 = 0x41435456;
    g_71019B9574 = 0x49435456;
    g_71019B9578 = 0;
    g_71019B957C = 0x41435456;
    g_71019B9580 = 0x49435456;
    g_71019B9584 = 0x5844454C;
    g_71019B9588 = 0x4C414354;
    g_71019B958C = 0x54414354;
    g_71019B9590 = 0x41434D50;
    g_71019B9594 = 0x49434D50;
    g_71019B9598 = 0xFFFFFFFFFFFFFFFF;
    g_71019B95A0.f_0 = 0xF1735348;
    g_71019B95A0.f_4 = 0;
    g_71019B95A0.f_C = 0;
    g_71019B95B4.f_0 = 0x8E3F9FA5;
    g_71019B95B4.f_4 = 0;
    g_71019B95B4.f_C = 0;
    g_71019B95C8.f_0 = 0x12D934F4;
    g_71019B95C8.f_4 = 0;
    g_71019B95C8.f_C = 0;
    g_71019B95DC = RegisterType(0x2207AE6B, (const void*)&F_710071DDE0,
                                (const void*)&F_710079E190);  // hot
}
