// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101979644 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101979658 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710197966C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_710197963C;  // 0x710197963C
extern Obj_7101979644 g_7101979644;  // 0x7101979644
extern Obj_7101979658 g_7101979658;  // 0x7101979658
extern Obj_710197966C g_710197966C;  // 0x710197966C
extern u32 g_7101979600;  // 0x7101979600
extern u32 g_7101979604;  // 0x7101979604
extern u32 g_7101979608;  // 0x7101979608
extern u32 g_710197960C;  // 0x710197960C
extern u32 g_7101979610;  // 0x7101979610
extern u32 g_7101979614;  // 0x7101979614
extern u32 g_7101979618;  // 0x7101979618
extern u32 g_710197961C;  // 0x710197961C
extern u32 g_7101979620;  // 0x7101979620
extern u32 g_7101979624;  // 0x7101979624
extern u32 g_7101979628;  // 0x7101979628
extern u32 g_710197962C;  // 0x710197962C
extern u32 g_7101979630;  // 0x7101979630
extern u32 g_7101979634;  // 0x7101979634
extern u32 g_7101979638;  // 0x7101979638
extern bool g_7101979680;  // 0x7101979680
void F_710066D5C0(void*) __asm__("Fn_710066D5C0");
void F_71007C5B00(void*) __asm__("Fn_71007C5B00");

// 0x710108D070
void Init_0108D070() {
    g_7101979600 = 0;
    g_7101979604 = 0x54484B41;
    g_7101979608 = 0x434F4D50;
    g_710197960C = 0x54454D50;
    g_7101979610 = 0;
    g_7101979614 = 0x41435456;
    g_7101979618 = 0x49435456;
    g_710197961C = 0;
    g_7101979620 = 0x41435456;
    g_7101979624 = 0x49435456;
    g_7101979628 = 0x5844454C;
    g_710197962C = 0x4C414354;
    g_7101979630 = 0x54414354;
    g_7101979634 = 0x41434D50;
    g_7101979638 = 0x49434D50;
    g_710197963C = 0xFFFFFFFFFFFFFFFF;
    g_7101979644.f_0 = 0xF1735348;
    g_7101979644.f_4 = 0;
    g_7101979644.f_C = 0;
    g_7101979658.f_0 = 0x8E3F9FA5;
    g_7101979658.f_4 = 0;
    g_7101979658.f_C = 0;
    g_710197966C.f_0 = 0x12D934F4;
    g_710197966C.f_4 = 0;
    g_710197966C.f_C = 0;
    g_7101979680 = RegisterType(0xBDA26328, (const void*)&F_710066D5C0,
                                (const void*)&F_71007C5B00);  // hot
}
