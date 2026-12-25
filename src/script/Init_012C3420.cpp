// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A72590 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A725A4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A725B8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A725CC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_7101A72544;  // 0x7101A72544
extern u64a4 g_7101A7254C;  // 0x7101A7254C
extern Obj_7101A72590 g_7101A72590;  // 0x7101A72590
extern Obj_7101A725A4 g_7101A725A4;  // 0x7101A725A4
extern Obj_7101A725B8 g_7101A725B8;  // 0x7101A725B8
extern Obj_7101A725CC g_7101A725CC;  // 0x7101A725CC
extern u32 g_7101A72554;  // 0x7101A72554
extern u32 g_7101A72558;  // 0x7101A72558
extern u32 g_7101A7255C;  // 0x7101A7255C
extern u32 g_7101A72560;  // 0x7101A72560
extern u32 g_7101A72564;  // 0x7101A72564
extern u32 g_7101A72568;  // 0x7101A72568
extern u32 g_7101A7256C;  // 0x7101A7256C
extern u32 g_7101A72570;  // 0x7101A72570
extern u32 g_7101A72574;  // 0x7101A72574
extern u32 g_7101A72578;  // 0x7101A72578
extern u32 g_7101A7257C;  // 0x7101A7257C
extern u32 g_7101A72580;  // 0x7101A72580
extern u32 g_7101A72584;  // 0x7101A72584
extern u32 g_7101A72588;  // 0x7101A72588
extern u32 g_7101A7258C;  // 0x7101A7258C
extern bool g_7101A725E0;  // 0x7101A725E0
void F_710091A2D0(void*) __asm__("Fn_710091A2D0");
void F_7100940F10(void*) __asm__("Fn_7100940F10");

// 0x71012C3420
void Init_012C3420() {
    g_7101A72554 = 0;
    g_7101A72544 = 0xFFFFFFFFFFFFFFFF;
    g_7101A7254C = 0xFFFFFFFFFFFFFFFF;
    g_7101A72558 = 0x54484B41;
    g_7101A7255C = 0x434F4D50;
    g_7101A72560 = 0x54454D50;
    g_7101A72564 = 0;
    g_7101A72568 = 0x41435456;
    g_7101A7256C = 0x49435456;
    g_7101A72570 = 0;
    g_7101A72574 = 0x41435456;
    g_7101A72578 = 0x49435456;
    g_7101A7257C = 0x5844454C;
    g_7101A72580 = 0x4C414354;
    g_7101A72584 = 0x54414354;
    g_7101A72588 = 0x41434D50;
    g_7101A7258C = 0x49434D50;
    g_7101A72590.f_0 = 0x69D08E75;
    g_7101A72590.f_4 = 0;
    g_7101A72590.f_C = 0;
    g_7101A725A4.f_0 = 0xF1735348;
    g_7101A725A4.f_4 = 0;
    g_7101A725A4.f_C = 0;
    g_7101A725B8.f_0 = 0x8E3F9FA5;
    g_7101A725B8.f_4 = 0;
    g_7101A725B8.f_C = 0;
    g_7101A725CC.f_0 = 0x12D934F4;
    g_7101A725CC.f_4 = 0;
    g_7101A725CC.f_C = 0;
    g_7101A725E0 = RegisterLocalType(0x28C8EC16, (const void*)&F_710091A2D0,
                                     (const void*)&F_7100940F10);  // hot
}
