// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101979544 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101979558 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710197956C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_7101979544 g_7101979544;  // 0x7101979544
extern Obj_7101979558 g_7101979558;  // 0x7101979558
extern Obj_710197956C g_710197956C;  // 0x710197956C
extern u32 g_7101979508;  // 0x7101979508
extern u32 g_710197950C;  // 0x710197950C
extern u32 g_7101979510;  // 0x7101979510
extern u32 g_7101979514;  // 0x7101979514
extern u32 g_7101979518;  // 0x7101979518
extern u32 g_710197951C;  // 0x710197951C
extern u32 g_7101979520;  // 0x7101979520
extern u32 g_7101979524;  // 0x7101979524
extern u32 g_7101979528;  // 0x7101979528
extern u32 g_710197952C;  // 0x710197952C
extern u32 g_7101979530;  // 0x7101979530
extern u32 g_7101979534;  // 0x7101979534
extern u32 g_7101979538;  // 0x7101979538
extern u32 g_710197953C;  // 0x710197953C
extern u32 g_7101979540;  // 0x7101979540
extern bool g_7101979580;  // 0x7101979580
void F_71008F6320(void*) __asm__("Fn_71008F6320");
void F_710081FF30(void*) __asm__("Fn_710081FF30");

// 0x710108C210
void Init_0108C210() {
    g_7101979508 = 0;
    g_710197950C = 0x54484B41;
    g_7101979510 = 0x434F4D50;
    g_7101979514 = 0x54454D50;
    g_7101979518 = 0;
    g_710197951C = 0x41435456;
    g_7101979520 = 0x49435456;
    g_7101979524 = 0;
    g_7101979528 = 0x41435456;
    g_710197952C = 0x49435456;
    g_7101979530 = 0x5844454C;
    g_7101979534 = 0x4C414354;
    g_7101979538 = 0x54414354;
    g_710197953C = 0x41434D50;
    g_7101979540 = 0x49434D50;
    g_7101979544.f_0 = 0xF1735348;
    g_7101979544.f_4 = 0;
    g_7101979544.f_C = 0;
    g_7101979558.f_0 = 0x8E3F9FA5;
    g_7101979558.f_4 = 0;
    g_7101979558.f_C = 0;
    g_710197956C.f_0 = 0x12D934F4;
    g_710197956C.f_4 = 0;
    g_710197956C.f_C = 0;
    g_7101979580 = RegisterType(0x1C4DFC86, (const void*)&F_71008F6320,
                                (const void*)&F_710081FF30);  // hot
}
