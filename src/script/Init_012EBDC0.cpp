// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A8A644 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A8A658 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A8A66C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A8A688 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_7101A8A644 g_7101A8A644;  // 0x7101A8A644
extern Obj_7101A8A658 g_7101A8A658;  // 0x7101A8A658
extern Obj_7101A8A66C g_7101A8A66C;  // 0x7101A8A66C
extern u64a4 g_7101A8A680;  // 0x7101A8A680
extern Obj_7101A8A688 g_7101A8A688;  // 0x7101A8A688
extern u64a4 g_7101A8A69C;  // 0x7101A8A69C
extern u32 g_7101A8A608;  // 0x7101A8A608
extern u32 g_7101A8A60C;  // 0x7101A8A60C
extern u32 g_7101A8A610;  // 0x7101A8A610
extern u32 g_7101A8A614;  // 0x7101A8A614
extern u32 g_7101A8A618;  // 0x7101A8A618
extern u32 g_7101A8A61C;  // 0x7101A8A61C
extern u32 g_7101A8A620;  // 0x7101A8A620
extern u32 g_7101A8A624;  // 0x7101A8A624
extern u32 g_7101A8A628;  // 0x7101A8A628
extern u32 g_7101A8A62C;  // 0x7101A8A62C
extern u32 g_7101A8A630;  // 0x7101A8A630
extern u32 g_7101A8A634;  // 0x7101A8A634
extern u32 g_7101A8A638;  // 0x7101A8A638
extern u32 g_7101A8A63C;  // 0x7101A8A63C
extern u32 g_7101A8A640;  // 0x7101A8A640
extern bool g_7101A8A6A4;  // 0x7101A8A6A4
void F_71009A5130(void*) __asm__("Fn_71009A5130");
void F_7100A299D0(void*) __asm__("Fn_7100A299D0");

// 0x71012EBDC0
void Init_012EBDC0() {
    g_7101A8A608 = 0;
    g_7101A8A60C = 0x54484B41;
    g_7101A8A610 = 0x434F4D50;
    g_7101A8A614 = 0x54454D50;
    g_7101A8A618 = 0;
    g_7101A8A61C = 0x41435456;
    g_7101A8A620 = 0x49435456;
    g_7101A8A624 = 0;
    g_7101A8A628 = 0x41435456;
    g_7101A8A62C = 0x49435456;
    g_7101A8A630 = 0x5844454C;
    g_7101A8A634 = 0x4C414354;
    g_7101A8A638 = 0x54414354;
    g_7101A8A63C = 0x41434D50;
    g_7101A8A640 = 0x49434D50;
    g_7101A8A644.f_0 = 0xF1735348;
    g_7101A8A644.f_4 = 0;
    g_7101A8A644.f_C = 0;
    g_7101A8A658.f_0 = 0x8E3F9FA5;
    g_7101A8A658.f_4 = 0;
    g_7101A8A658.f_C = 0;
    g_7101A8A66C.f_0 = 0x12D934F4;
    g_7101A8A66C.f_4 = 0;
    g_7101A8A66C.f_C = 0;
    g_7101A8A680 = 0xFFFFFFFFFFFFFFFF;
    g_7101A8A688.f_0 = 0x69D08E75;
    g_7101A8A688.f_4 = 0;
    g_7101A8A688.f_C = 0;
    g_7101A8A69C = 0xFFFFFFFFFFFFFFFF;
    g_7101A8A6A4 = RegisterLocalType(0x1053D129, (const void*)&F_71009A5130,
                                     (const void*)&F_7100A299D0);  // hot
}
