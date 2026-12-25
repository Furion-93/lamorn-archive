// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101976468 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710197647C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101976490 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_7101976468 g_7101976468;  // 0x7101976468
extern Obj_710197647C g_710197647C;  // 0x710197647C
extern Obj_7101976490 g_7101976490;  // 0x7101976490
extern u32 g_710197642C;  // 0x710197642C
extern u32 g_7101976430;  // 0x7101976430
extern u32 g_7101976434;  // 0x7101976434
extern u32 g_7101976438;  // 0x7101976438
extern u32 g_710197643C;  // 0x710197643C
extern u32 g_7101976440;  // 0x7101976440
extern u32 g_7101976444;  // 0x7101976444
extern u32 g_7101976448;  // 0x7101976448
extern u32 g_710197644C;  // 0x710197644C
extern u32 g_7101976450;  // 0x7101976450
extern u32 g_7101976454;  // 0x7101976454
extern u32 g_7101976458;  // 0x7101976458
extern u32 g_710197645C;  // 0x710197645C
extern u32 g_7101976460;  // 0x7101976460
extern u32 g_7101976464;  // 0x7101976464
extern bool g_71019764A4;  // 0x71019764A4
void F_71008252E0(void*) __asm__("Fn_71008252E0");
void F_71008A2B70(void*) __asm__("Fn_71008A2B70");

// 0x7101065AF0
void Init_01065AF0() {
    g_710197642C = 0;
    g_7101976430 = 0x54484B41;
    g_7101976434 = 0x434F4D50;
    g_7101976438 = 0x54454D50;
    g_710197643C = 0;
    g_7101976440 = 0x41435456;
    g_7101976444 = 0x49435456;
    g_7101976448 = 0;
    g_710197644C = 0x41435456;
    g_7101976450 = 0x49435456;
    g_7101976454 = 0x5844454C;
    g_7101976458 = 0x4C414354;
    g_710197645C = 0x54414354;
    g_7101976460 = 0x41434D50;
    g_7101976464 = 0x49434D50;
    g_7101976468.f_0 = 0xF1735348;
    g_7101976468.f_4 = 0;
    g_7101976468.f_C = 0;
    g_710197647C.f_0 = 0x8E3F9FA5;
    g_710197647C.f_4 = 0;
    g_710197647C.f_C = 0;
    g_7101976490.f_0 = 0x12D934F4;
    g_7101976490.f_4 = 0;
    g_7101976490.f_C = 0;
    g_71019764A4 = RegisterType(0xA100D92E, (const void*)&F_71008252E0,
                                (const void*)&F_71008A2B70);  // hot
}
