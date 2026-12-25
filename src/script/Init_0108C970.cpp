// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019795C0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019795D4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019795E8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_71019795C0 g_71019795C0;  // 0x71019795C0
extern Obj_71019795D4 g_71019795D4;  // 0x71019795D4
extern Obj_71019795E8 g_71019795E8;  // 0x71019795E8
extern u32 g_7101979584;  // 0x7101979584
extern u32 g_7101979588;  // 0x7101979588
extern u32 g_710197958C;  // 0x710197958C
extern u32 g_7101979590;  // 0x7101979590
extern u32 g_7101979594;  // 0x7101979594
extern u32 g_7101979598;  // 0x7101979598
extern u32 g_710197959C;  // 0x710197959C
extern u32 g_71019795A0;  // 0x71019795A0
extern u32 g_71019795A4;  // 0x71019795A4
extern u32 g_71019795A8;  // 0x71019795A8
extern u32 g_71019795AC;  // 0x71019795AC
extern u32 g_71019795B0;  // 0x71019795B0
extern u32 g_71019795B4;  // 0x71019795B4
extern u32 g_71019795B8;  // 0x71019795B8
extern u32 g_71019795BC;  // 0x71019795BC
extern bool g_71019795FC;  // 0x71019795FC
void F_710074AA70(void*) __asm__("Fn_710074AA70");
void F_710077E910(void*) __asm__("Fn_710077E910");

// 0x710108C970
void Init_0108C970() {
    g_7101979584 = 0;
    g_7101979588 = 0x54484B41;
    g_710197958C = 0x434F4D50;
    g_7101979590 = 0x54454D50;
    g_7101979594 = 0;
    g_7101979598 = 0x41435456;
    g_710197959C = 0x49435456;
    g_71019795A0 = 0;
    g_71019795A4 = 0x41435456;
    g_71019795A8 = 0x49435456;
    g_71019795AC = 0x5844454C;
    g_71019795B0 = 0x4C414354;
    g_71019795B4 = 0x54414354;
    g_71019795B8 = 0x41434D50;
    g_71019795BC = 0x49434D50;
    g_71019795C0.f_0 = 0xF1735348;
    g_71019795C0.f_4 = 0;
    g_71019795C0.f_C = 0;
    g_71019795D4.f_0 = 0x8E3F9FA5;
    g_71019795D4.f_4 = 0;
    g_71019795D4.f_C = 0;
    g_71019795E8.f_0 = 0x12D934F4;
    g_71019795E8.f_4 = 0;
    g_71019795E8.f_C = 0;
    g_71019795FC = RegisterType(0x324C1FEC, (const void*)&F_710074AA70,
                                (const void*)&F_710077E910);  // hot
}
