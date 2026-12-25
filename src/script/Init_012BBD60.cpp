// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A72120 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A72134 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A72148 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_7101A72110;  // 0x7101A72110
extern u64a4 g_7101A72118;  // 0x7101A72118
extern Obj_7101A72120 g_7101A72120;  // 0x7101A72120
extern Obj_7101A72134 g_7101A72134;  // 0x7101A72134
extern Obj_7101A72148 g_7101A72148;  // 0x7101A72148
extern u32 g_7101A720D4;  // 0x7101A720D4
extern u32 g_7101A720D8;  // 0x7101A720D8
extern u32 g_7101A720DC;  // 0x7101A720DC
extern u32 g_7101A720E0;  // 0x7101A720E0
extern u32 g_7101A720E4;  // 0x7101A720E4
extern u32 g_7101A720E8;  // 0x7101A720E8
extern u32 g_7101A720EC;  // 0x7101A720EC
extern u32 g_7101A720F0;  // 0x7101A720F0
extern u32 g_7101A720F4;  // 0x7101A720F4
extern u32 g_7101A720F8;  // 0x7101A720F8
extern u32 g_7101A720FC;  // 0x7101A720FC
extern u32 g_7101A72100;  // 0x7101A72100
extern u32 g_7101A72104;  // 0x7101A72104
extern u32 g_7101A72108;  // 0x7101A72108
extern u32 g_7101A7210C;  // 0x7101A7210C
extern u8 g_7101A7216C;  // 0x7101A7216C
extern bool g_7101A7215C;  // 0x7101A7215C
void F_71012BAEB0(void*) __asm__("Fn_71012BAEB0");
void F_71012BAF50(void*) __asm__("Fn_71012BAF50");

// 0x71012BBD60
void Init_012BBD60() {
    g_7101A720D4 = 0;
    g_7101A720D8 = 0x54484B41;
    g_7101A720DC = 0x434F4D50;
    g_7101A720E0 = 0x54454D50;
    g_7101A720E4 = 0;
    g_7101A720E8 = 0x41435456;
    g_7101A720EC = 0x49435456;
    g_7101A720F0 = 0;
    g_7101A720F4 = 0x41435456;
    g_7101A720F8 = 0x49435456;
    g_7101A720FC = 0x5844454C;
    g_7101A72100 = 0x4C414354;
    g_7101A72104 = 0x54414354;
    g_7101A72108 = 0x41434D50;
    g_7101A7210C = 0x49434D50;
    g_7101A72110 = 0xFFFFFFFFFFFFFFFF;
    g_7101A72118 = 0xFFFFFFFFFFFFFFFF;
    g_7101A72120.f_C = 0;
    g_7101A72120.f_0 = 0xF1735348;
    g_7101A72120.f_4 = 0;
    g_7101A72134.f_0 = 0x8E3F9FA5;
    g_7101A72134.f_4 = 0;
    g_7101A72134.f_C = 0;
    g_7101A72148.f_0 = 0x12D934F4;
    g_7101A72148.f_4 = 0;
    g_7101A72148.f_C = 0;
    g_7101A7215C = RegisterLocalType(0xB6EB519C, (const void*)&F_71012BAEB0,
                                     (const void*)&F_71012BAF50);  // hot
    g_7101A7216C = 0;
}
