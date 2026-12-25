// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019BB674 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019BB688 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019BB69C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_71019BB66C;  // 0x71019BB66C
extern Obj_71019BB674 g_71019BB674;  // 0x71019BB674
extern Obj_71019BB688 g_71019BB688;  // 0x71019BB688
extern Obj_71019BB69C g_71019BB69C;  // 0x71019BB69C
extern u32 g_71019BB630;  // 0x71019BB630
extern u32 g_71019BB634;  // 0x71019BB634
extern u32 g_71019BB638;  // 0x71019BB638
extern u32 g_71019BB63C;  // 0x71019BB63C
extern u32 g_71019BB640;  // 0x71019BB640
extern u32 g_71019BB644;  // 0x71019BB644
extern u32 g_71019BB648;  // 0x71019BB648
extern u32 g_71019BB64C;  // 0x71019BB64C
extern u32 g_71019BB650;  // 0x71019BB650
extern u32 g_71019BB654;  // 0x71019BB654
extern u32 g_71019BB658;  // 0x71019BB658
extern u32 g_71019BB65C;  // 0x71019BB65C
extern u32 g_71019BB660;  // 0x71019BB660
extern u32 g_71019BB664;  // 0x71019BB664
extern u32 g_71019BB668;  // 0x71019BB668
extern bool g_71019BB6B0;  // 0x71019BB6B0
void F_7100704FB0(void*) __asm__("Fn_7100704FB0");
void F_7100781A20(void*) __asm__("Fn_7100781A20");

// 0x71011B84D0
void Init_011B84D0() {
    g_71019BB630 = 0;
    g_71019BB634 = 0x54484B41;
    g_71019BB638 = 0x434F4D50;
    g_71019BB63C = 0x54454D50;
    g_71019BB640 = 0;
    g_71019BB644 = 0x41435456;
    g_71019BB648 = 0x49435456;
    g_71019BB64C = 0;
    g_71019BB650 = 0x41435456;
    g_71019BB654 = 0x49435456;
    g_71019BB658 = 0x5844454C;
    g_71019BB65C = 0x4C414354;
    g_71019BB660 = 0x54414354;
    g_71019BB664 = 0x41434D50;
    g_71019BB668 = 0x49434D50;
    g_71019BB66C = 0xFFFFFFFFFFFFFFFF;
    g_71019BB674.f_0 = 0xF1735348;
    g_71019BB674.f_4 = 0;
    g_71019BB674.f_C = 0;
    g_71019BB688.f_0 = 0x8E3F9FA5;
    g_71019BB688.f_4 = 0;
    g_71019BB688.f_C = 0;
    g_71019BB69C.f_0 = 0x12D934F4;
    g_71019BB69C.f_4 = 0;
    g_71019BB69C.f_C = 0;
    g_71019BB6B0 = RegisterType(0x146C057F, (const void*)&F_7100704FB0,
                                (const void*)&F_7100781A20);  // hot
}
