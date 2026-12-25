// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_710198F10C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198F120 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198F134 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198F148 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_710198F10C g_710198F10C;  // 0x710198F10C
extern Obj_710198F120 g_710198F120;  // 0x710198F120
extern Obj_710198F134 g_710198F134;  // 0x710198F134
extern Obj_710198F148 g_710198F148;  // 0x710198F148
extern u64a4 g_710198F15C;  // 0x710198F15C
extern u32 g_710198F0D0;  // 0x710198F0D0
extern u32 g_710198F0D4;  // 0x710198F0D4
extern u32 g_710198F0D8;  // 0x710198F0D8
extern u32 g_710198F0DC;  // 0x710198F0DC
extern u32 g_710198F0E0;  // 0x710198F0E0
extern u32 g_710198F0E4;  // 0x710198F0E4
extern u32 g_710198F0E8;  // 0x710198F0E8
extern u32 g_710198F0EC;  // 0x710198F0EC
extern u32 g_710198F0F0;  // 0x710198F0F0
extern u32 g_710198F0F4;  // 0x710198F0F4
extern u32 g_710198F0F8;  // 0x710198F0F8
extern u32 g_710198F0FC;  // 0x710198F0FC
extern u32 g_710198F100;  // 0x710198F100
extern u32 g_710198F104;  // 0x710198F104
extern u32 g_710198F108;  // 0x710198F108
extern bool g_710198F164;  // 0x710198F164
void F_71006798B0(void*) __asm__("Fn_71006798B0");
void F_71005E0AC0(void*) __asm__("Fn_71005E0AC0");

// 0x710110B900
void Init_0110B900() {
    g_710198F0D0 = 0;
    g_710198F0D4 = 0x54484B41;
    g_710198F0D8 = 0x434F4D50;
    g_710198F0DC = 0x54454D50;
    g_710198F0E0 = 0;
    g_710198F0E4 = 0x41435456;
    g_710198F0E8 = 0x49435456;
    g_710198F0EC = 0;
    g_710198F0F0 = 0x41435456;
    g_710198F0F4 = 0x49435456;
    g_710198F0F8 = 0x5844454C;
    g_710198F0FC = 0x4C414354;
    g_710198F100 = 0x54414354;
    g_710198F104 = 0x41434D50;
    g_710198F108 = 0x49434D50;
    g_710198F10C.f_0 = 0xF1735348;
    g_710198F10C.f_4 = 0;
    g_710198F10C.f_C = 0;
    g_710198F120.f_0 = 0x8E3F9FA5;
    g_710198F120.f_4 = 0;
    g_710198F120.f_C = 0;
    g_710198F134.f_0 = 0x12D934F4;
    g_710198F134.f_4 = 0;
    g_710198F134.f_C = 0;
    g_710198F148.f_0 = 0x69D08E75;
    g_710198F148.f_4 = 0;
    g_710198F148.f_C = 0;
    g_710198F15C = 0xFFFFFFFFFFFFFFFF;
    g_710198F164 = RegisterType(0x8881B5EF, (const void*)&F_71006798B0,
                                (const void*)&F_71005E0AC0);  // hot
}
