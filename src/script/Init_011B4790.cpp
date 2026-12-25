// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019B96A8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019B96BC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019B96D0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_71019B96A0;  // 0x71019B96A0
extern Obj_71019B96A8 g_71019B96A8;  // 0x71019B96A8
extern Obj_71019B96BC g_71019B96BC;  // 0x71019B96BC
extern Obj_71019B96D0 g_71019B96D0;  // 0x71019B96D0
extern u32 g_71019B9664;  // 0x71019B9664
extern u32 g_71019B9668;  // 0x71019B9668
extern u32 g_71019B966C;  // 0x71019B966C
extern u32 g_71019B9670;  // 0x71019B9670
extern u32 g_71019B9674;  // 0x71019B9674
extern u32 g_71019B9678;  // 0x71019B9678
extern u32 g_71019B967C;  // 0x71019B967C
extern u32 g_71019B9680;  // 0x71019B9680
extern u32 g_71019B9684;  // 0x71019B9684
extern u32 g_71019B9688;  // 0x71019B9688
extern u32 g_71019B968C;  // 0x71019B968C
extern u32 g_71019B9690;  // 0x71019B9690
extern u32 g_71019B9694;  // 0x71019B9694
extern u32 g_71019B9698;  // 0x71019B9698
extern u32 g_71019B969C;  // 0x71019B969C
extern bool g_71019B96E4;  // 0x71019B96E4
void F_71011B3E30(void*) __asm__("Fn_71011B3E30");
void F_71011B3ED0(void*) __asm__("Fn_71011B3ED0");

// 0x71011B4790
void Init_011B4790() {
    g_71019B9664 = 0;
    g_71019B9668 = 0x54484B41;
    g_71019B966C = 0x434F4D50;
    g_71019B9670 = 0x54454D50;
    g_71019B9674 = 0;
    g_71019B9678 = 0x41435456;
    g_71019B967C = 0x49435456;
    g_71019B9680 = 0;
    g_71019B9684 = 0x41435456;
    g_71019B9688 = 0x49435456;
    g_71019B968C = 0x5844454C;
    g_71019B9690 = 0x4C414354;
    g_71019B9694 = 0x54414354;
    g_71019B9698 = 0x41434D50;
    g_71019B969C = 0x49434D50;
    g_71019B96A0 = 0xFFFFFFFFFFFFFFFF;
    g_71019B96A8.f_0 = 0xF1735348;
    g_71019B96A8.f_4 = 0;
    g_71019B96A8.f_C = 0;
    g_71019B96BC.f_0 = 0x8E3F9FA5;
    g_71019B96BC.f_4 = 0;
    g_71019B96BC.f_C = 0;
    g_71019B96D0.f_0 = 0x12D934F4;
    g_71019B96D0.f_4 = 0;
    g_71019B96D0.f_C = 0;
    g_71019B96E4 = RegisterType(0xB3020202, (const void*)&F_71011B3E30,
                                (const void*)&F_71011B3ED0);  // hot
}
