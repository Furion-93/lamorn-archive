// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_710198EEAC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198EEC0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198EED4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198EEF0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_710198EEAC g_710198EEAC;  // 0x710198EEAC
extern Obj_710198EEC0 g_710198EEC0;  // 0x710198EEC0
extern Obj_710198EED4 g_710198EED4;  // 0x710198EED4
extern u64a4 g_710198EEE8;  // 0x710198EEE8
extern Obj_710198EEF0 g_710198EEF0;  // 0x710198EEF0
extern u32 g_710198EE70;  // 0x710198EE70
extern u32 g_710198EE74;  // 0x710198EE74
extern u32 g_710198EE78;  // 0x710198EE78
extern u32 g_710198EE7C;  // 0x710198EE7C
extern u32 g_710198EE80;  // 0x710198EE80
extern u32 g_710198EE84;  // 0x710198EE84
extern u32 g_710198EE88;  // 0x710198EE88
extern u32 g_710198EE8C;  // 0x710198EE8C
extern u32 g_710198EE90;  // 0x710198EE90
extern u32 g_710198EE94;  // 0x710198EE94
extern u32 g_710198EE98;  // 0x710198EE98
extern u32 g_710198EE9C;  // 0x710198EE9C
extern u32 g_710198EEA0;  // 0x710198EEA0
extern u32 g_710198EEA4;  // 0x710198EEA4
extern u32 g_710198EEA8;  // 0x710198EEA8
extern bool g_710198EF04;  // 0x710198EF04
void F_7101108C90(void*) __asm__("Fn_7101108C90");
void F_7101108D30(void*) __asm__("Fn_7101108D30");

// 0x71011094F0
void Init_011094F0() {
    g_710198EE70 = 0;
    g_710198EE74 = 0x54484B41;
    g_710198EE78 = 0x434F4D50;
    g_710198EE7C = 0x54454D50;
    g_710198EE80 = 0;
    g_710198EE84 = 0x41435456;
    g_710198EE88 = 0x49435456;
    g_710198EE8C = 0;
    g_710198EE90 = 0x41435456;
    g_710198EE94 = 0x49435456;
    g_710198EE98 = 0x5844454C;
    g_710198EE9C = 0x4C414354;
    g_710198EEA0 = 0x54414354;
    g_710198EEA4 = 0x41434D50;
    g_710198EEA8 = 0x49434D50;
    g_710198EEAC.f_0 = 0xF1735348;
    g_710198EEAC.f_4 = 0;
    g_710198EEAC.f_C = 0;
    g_710198EEC0.f_0 = 0x8E3F9FA5;
    g_710198EEC0.f_4 = 0;
    g_710198EEC0.f_C = 0;
    g_710198EED4.f_0 = 0x12D934F4;
    g_710198EED4.f_4 = 0;
    g_710198EED4.f_C = 0;
    g_710198EEE8 = 0xFFFFFFFFFFFFFFFF;
    g_710198EEF0.f_0 = 0x69D08E75;
    g_710198EEF0.f_4 = 0;
    g_710198EEF0.f_C = 0;
    g_710198EF04 = RegisterType(0xE1F817E6, (const void*)&F_7101108C90,
                                (const void*)&F_7101108D30);  // hot
}
