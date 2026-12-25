// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_710197B628 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710197B63C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710197B650 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_710197B628 g_710197B628;  // 0x710197B628
extern Obj_710197B63C g_710197B63C;  // 0x710197B63C
extern Obj_710197B650 g_710197B650;  // 0x710197B650
extern u64a4 g_710197B664;  // 0x710197B664
extern u64a4 g_710197B66C;  // 0x710197B66C
extern Guid g_710197B678;  // 0x710197B678
extern u32 g_710197B5EC;  // 0x710197B5EC
extern u32 g_710197B5F0;  // 0x710197B5F0
extern u32 g_710197B5F4;  // 0x710197B5F4
extern u32 g_710197B5F8;  // 0x710197B5F8
extern u32 g_710197B5FC;  // 0x710197B5FC
extern u32 g_710197B600;  // 0x710197B600
extern u32 g_710197B604;  // 0x710197B604
extern u32 g_710197B608;  // 0x710197B608
extern u32 g_710197B60C;  // 0x710197B60C
extern u32 g_710197B610;  // 0x710197B610
extern u32 g_710197B614;  // 0x710197B614
extern u32 g_710197B618;  // 0x710197B618
extern u32 g_710197B61C;  // 0x710197B61C
extern u32 g_710197B620;  // 0x710197B620
extern u32 g_710197B624;  // 0x710197B624
extern u32 g_710197B688;  // 0x710197B688
extern bool g_710197D2AC;  // 0x710197D2AC
void F_7100C5FA90(void*) __asm__("fn_7100C5FA90");
void F_71006E2390(void*) __asm__("fn_71006E2390");

// 0x71010926F0
void Init_010926F0() {
    g_710197B5EC = 0;
    g_710197B5F0 = 0x54484B41;
    g_710197B5F4 = 0x434F4D50;
    g_710197B5F8 = 0x54454D50;
    g_710197B5FC = 0;
    g_710197B600 = 0x41435456;
    g_710197B604 = 0x49435456;
    g_710197B608 = 0;
    g_710197B60C = 0x41435456;
    g_710197B610 = 0x49435456;
    g_710197B614 = 0x5844454C;
    g_710197B618 = 0x4C414354;
    g_710197B61C = 0x54414354;
    g_710197B620 = 0x41434D50;
    g_710197B624 = 0x49434D50;
    g_710197B628.f_0 = 0xF1735348;
    g_710197B628.f_4 = 0;
    g_710197B628.f_C = 0;
    g_710197B63C.f_0 = 0x8E3F9FA5;
    g_710197B63C.f_4 = 0;
    g_710197B63C.f_C = 0;
    g_710197B650.f_0 = 0x12D934F4;
    g_710197B650.f_4 = 0;
    g_710197B650.f_C = 0;
    g_710197B664 = 0xFFFFFFFFFFFFFFFF;
    g_710197B66C = 0xFFFFFFFFFFFFFFFF;
    g_710197B678 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_710197B688 = 0;
    g_710197D2AC = RegisterType(0xE763A808, (const void*)&F_7100C5FA90,
                                (const void*)&F_71006E2390);  // hot
}
