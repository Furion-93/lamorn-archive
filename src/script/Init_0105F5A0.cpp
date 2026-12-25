// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101976030 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101976044 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101976058 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_7101976030 g_7101976030;  // 0x7101976030
extern Obj_7101976044 g_7101976044;  // 0x7101976044
extern Obj_7101976058 g_7101976058;  // 0x7101976058
extern u32 g_7101975FF4;  // 0x7101975FF4
extern u32 g_7101975FF8;  // 0x7101975FF8
extern u32 g_7101975FFC;  // 0x7101975FFC
extern u32 g_7101976000;  // 0x7101976000
extern u32 g_7101976004;  // 0x7101976004
extern u32 g_7101976008;  // 0x7101976008
extern u32 g_710197600C;  // 0x710197600C
extern u32 g_7101976010;  // 0x7101976010
extern u32 g_7101976014;  // 0x7101976014
extern u32 g_7101976018;  // 0x7101976018
extern u32 g_710197601C;  // 0x710197601C
extern u32 g_7101976020;  // 0x7101976020
extern u32 g_7101976024;  // 0x7101976024
extern u32 g_7101976028;  // 0x7101976028
extern u32 g_710197602C;  // 0x710197602C
extern bool g_710197606C;  // 0x710197606C
void F_7100C544C0(void*) __asm__("fn_7100C544C0");
void F_710105F0C0(void*) __asm__("fn_710105F0C0");

// 0x710105F5A0
void Init_0105F5A0() {
    g_7101975FF4 = 0;
    g_7101975FF8 = 0x54484B41;
    g_7101975FFC = 0x434F4D50;
    g_7101976000 = 0x54454D50;
    g_7101976004 = 0;
    g_7101976008 = 0x41435456;
    g_710197600C = 0x49435456;
    g_7101976010 = 0;
    g_7101976014 = 0x41435456;
    g_7101976018 = 0x49435456;
    g_710197601C = 0x5844454C;
    g_7101976020 = 0x4C414354;
    g_7101976024 = 0x54414354;
    g_7101976028 = 0x41434D50;
    g_710197602C = 0x49434D50;
    g_7101976030.f_0 = 0xF1735348;
    g_7101976030.f_4 = 0;
    g_7101976030.f_C = 0;
    g_7101976044.f_0 = 0x8E3F9FA5;
    g_7101976044.f_4 = 0;
    g_7101976044.f_C = 0;
    g_7101976058.f_0 = 0x12D934F4;
    g_7101976058.f_4 = 0;
    g_7101976058.f_C = 0;
    g_710197606C = RegisterType(0x9AA1E4BD, (const void*)&F_7100C544C0,
                                (const void*)&F_710105F0C0);  // hot
}
