// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_710198E658 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198E66C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198E680 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_710198E614;  // 0x710198E614
extern Obj_710198E658 g_710198E658;  // 0x710198E658
extern Obj_710198E66C g_710198E66C;  // 0x710198E66C
extern Obj_710198E680 g_710198E680;  // 0x710198E680
extern u32 g_710198E61C;  // 0x710198E61C
extern u32 g_710198E620;  // 0x710198E620
extern u32 g_710198E624;  // 0x710198E624
extern u32 g_710198E628;  // 0x710198E628
extern u32 g_710198E62C;  // 0x710198E62C
extern u32 g_710198E630;  // 0x710198E630
extern u32 g_710198E634;  // 0x710198E634
extern u32 g_710198E638;  // 0x710198E638
extern u32 g_710198E63C;  // 0x710198E63C
extern u32 g_710198E640;  // 0x710198E640
extern u32 g_710198E644;  // 0x710198E644
extern u32 g_710198E648;  // 0x710198E648
extern u32 g_710198E64C;  // 0x710198E64C
extern u32 g_710198E650;  // 0x710198E650
extern u32 g_710198E654;  // 0x710198E654
extern bool g_710198E694;  // 0x710198E694
void F_71010FC120(void*) __asm__("Fn_71010FC120");
void F_71010FC1C0(void*) __asm__("Fn_71010FC1C0");

// 0x71010FC930
void Init_010FC930() {
    g_710198E61C = 0;
    g_710198E620 = 0x54484B41;
    g_710198E614 = 0xFFFFFFFFFFFFFFFF;
    g_710198E624 = 0x434F4D50;
    g_710198E628 = 0x54454D50;
    g_710198E62C = 0;
    g_710198E630 = 0x41435456;
    g_710198E634 = 0x49435456;
    g_710198E638 = 0;
    g_710198E63C = 0x41435456;
    g_710198E640 = 0x49435456;
    g_710198E644 = 0x5844454C;
    g_710198E648 = 0x4C414354;
    g_710198E64C = 0x54414354;
    g_710198E650 = 0x41434D50;
    g_710198E654 = 0x49434D50;
    g_710198E658.f_0 = 0xF1735348;
    g_710198E658.f_4 = 0;
    g_710198E658.f_C = 0;
    g_710198E66C.f_0 = 0x8E3F9FA5;
    g_710198E66C.f_4 = 0;
    g_710198E66C.f_C = 0;
    g_710198E680.f_0 = 0x12D934F4;
    g_710198E680.f_4 = 0;
    g_710198E680.f_C = 0;
    g_710198E694 = RegisterType(0xBE2BDE23, (const void*)&F_71010FC120,
                                (const void*)&F_71010FC1C0);  // hot
}
