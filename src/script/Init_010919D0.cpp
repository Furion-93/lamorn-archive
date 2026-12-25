// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_710197B5AC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710197B5C0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710197B5D4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_710197B5AC g_710197B5AC;  // 0x710197B5AC
extern Obj_710197B5C0 g_710197B5C0;  // 0x710197B5C0
extern Obj_710197B5D4 g_710197B5D4;  // 0x710197B5D4
extern u32 g_710197B570;  // 0x710197B570
extern u32 g_710197B574;  // 0x710197B574
extern u32 g_710197B578;  // 0x710197B578
extern u32 g_710197B57C;  // 0x710197B57C
extern u32 g_710197B580;  // 0x710197B580
extern u32 g_710197B584;  // 0x710197B584
extern u32 g_710197B588;  // 0x710197B588
extern u32 g_710197B58C;  // 0x710197B58C
extern u32 g_710197B590;  // 0x710197B590
extern u32 g_710197B594;  // 0x710197B594
extern u32 g_710197B598;  // 0x710197B598
extern u32 g_710197B59C;  // 0x710197B59C
extern u32 g_710197B5A0;  // 0x710197B5A0
extern u32 g_710197B5A4;  // 0x710197B5A4
extern u32 g_710197B5A8;  // 0x710197B5A8
extern bool g_710197B5E8;  // 0x710197B5E8
void F_7100ACFAB0(void*) __asm__("Fn_7100ACFAB0");
void F_7100A99B60(void*) __asm__("Fn_7100A99B60");

// 0x71010919D0
void Init_010919D0() {
    g_710197B570 = 0;
    g_710197B574 = 0x54484B41;
    g_710197B578 = 0x434F4D50;
    g_710197B57C = 0x54454D50;
    g_710197B580 = 0;
    g_710197B584 = 0x41435456;
    g_710197B588 = 0x49435456;
    g_710197B58C = 0;
    g_710197B590 = 0x41435456;
    g_710197B594 = 0x49435456;
    g_710197B598 = 0x5844454C;
    g_710197B59C = 0x4C414354;
    g_710197B5A0 = 0x54414354;
    g_710197B5A4 = 0x41434D50;
    g_710197B5A8 = 0x49434D50;
    g_710197B5AC.f_0 = 0xF1735348;
    g_710197B5AC.f_4 = 0;
    g_710197B5AC.f_C = 0;
    g_710197B5C0.f_0 = 0x8E3F9FA5;
    g_710197B5C0.f_4 = 0;
    g_710197B5C0.f_C = 0;
    g_710197B5D4.f_0 = 0x12D934F4;
    g_710197B5D4.f_4 = 0;
    g_710197B5D4.f_C = 0;
    g_710197B5E8 = RegisterType(0x626CE52B, (const void*)&F_7100ACFAB0,
                                (const void*)&F_7100A99B60);  // hot
}
