// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101979348 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710197935C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101979370 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_7101979348 g_7101979348;  // 0x7101979348
extern Obj_710197935C g_710197935C;  // 0x710197935C
extern Obj_7101979370 g_7101979370;  // 0x7101979370
extern u32 g_710197930C;  // 0x710197930C
extern u32 g_7101979310;  // 0x7101979310
extern u32 g_7101979314;  // 0x7101979314
extern u32 g_7101979318;  // 0x7101979318
extern u32 g_710197931C;  // 0x710197931C
extern u32 g_7101979320;  // 0x7101979320
extern u32 g_7101979324;  // 0x7101979324
extern u32 g_7101979328;  // 0x7101979328
extern u32 g_710197932C;  // 0x710197932C
extern u32 g_7101979330;  // 0x7101979330
extern u32 g_7101979334;  // 0x7101979334
extern u32 g_7101979338;  // 0x7101979338
extern u32 g_710197933C;  // 0x710197933C
extern u32 g_7101979340;  // 0x7101979340
extern u32 g_7101979344;  // 0x7101979344
extern bool g_7101979384;  // 0x7101979384
void F_7100C5CEC0(void*) __asm__("fn_7100C5CEC0");
void F_7100C5CFC0(void*) __asm__("fn_7100C5CFC0");

// 0x7101089A80
void Init_01089A80() {
    g_710197930C = 0;
    g_7101979310 = 0x54484B41;
    g_7101979314 = 0x434F4D50;
    g_7101979318 = 0x54454D50;
    g_710197931C = 0;
    g_7101979320 = 0x41435456;
    g_7101979324 = 0x49435456;
    g_7101979328 = 0;
    g_710197932C = 0x41435456;
    g_7101979330 = 0x49435456;
    g_7101979334 = 0x5844454C;
    g_7101979338 = 0x4C414354;
    g_710197933C = 0x54414354;
    g_7101979340 = 0x41434D50;
    g_7101979344 = 0x49434D50;
    g_7101979348.f_0 = 0xF1735348;
    g_7101979348.f_4 = 0;
    g_7101979348.f_C = 0;
    g_710197935C.f_0 = 0x8E3F9FA5;
    g_710197935C.f_4 = 0;
    g_710197935C.f_C = 0;
    g_7101979370.f_0 = 0x12D934F4;
    g_7101979370.f_4 = 0;
    g_7101979370.f_C = 0;
    g_7101979384 = RegisterType(0x9E6048F5, (const void*)&F_7100C5CEC0,
                                (const void*)&F_7100C5CFC0);  // hot
}
