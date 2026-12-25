// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101975DB4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101975DC8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101975DDC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_7101975DB4 g_7101975DB4;  // 0x7101975DB4
extern Obj_7101975DC8 g_7101975DC8;  // 0x7101975DC8
extern Obj_7101975DDC g_7101975DDC;  // 0x7101975DDC
extern u32 g_7101975D78;  // 0x7101975D78
extern u32 g_7101975D7C;  // 0x7101975D7C
extern u32 g_7101975D80;  // 0x7101975D80
extern u32 g_7101975D84;  // 0x7101975D84
extern u32 g_7101975D88;  // 0x7101975D88
extern u32 g_7101975D8C;  // 0x7101975D8C
extern u32 g_7101975D90;  // 0x7101975D90
extern u32 g_7101975D94;  // 0x7101975D94
extern u32 g_7101975D98;  // 0x7101975D98
extern u32 g_7101975D9C;  // 0x7101975D9C
extern u32 g_7101975DA0;  // 0x7101975DA0
extern u32 g_7101975DA4;  // 0x7101975DA4
extern u32 g_7101975DA8;  // 0x7101975DA8
extern u32 g_7101975DAC;  // 0x7101975DAC
extern u32 g_7101975DB0;  // 0x7101975DB0
extern bool g_7101975DF0;  // 0x7101975DF0
void F_7100C53A80(void*) __asm__("fn_7100C53A80");
void F_7100C53BB0(void*) __asm__("fn_7100C53BB0");

// 0x710105BF30
void Init_0105BF30() {
    g_7101975D78 = 0;
    g_7101975D7C = 0x54484B41;
    g_7101975D80 = 0x434F4D50;
    g_7101975D84 = 0x54454D50;
    g_7101975D88 = 0;
    g_7101975D8C = 0x41435456;
    g_7101975D90 = 0x49435456;
    g_7101975D94 = 0;
    g_7101975D98 = 0x41435456;
    g_7101975D9C = 0x49435456;
    g_7101975DA0 = 0x5844454C;
    g_7101975DA4 = 0x4C414354;
    g_7101975DA8 = 0x54414354;
    g_7101975DAC = 0x41434D50;
    g_7101975DB0 = 0x49434D50;
    g_7101975DB4.f_0 = 0xF1735348;
    g_7101975DB4.f_4 = 0;
    g_7101975DB4.f_C = 0;
    g_7101975DC8.f_0 = 0x8E3F9FA5;
    g_7101975DC8.f_4 = 0;
    g_7101975DC8.f_C = 0;
    g_7101975DDC.f_0 = 0x12D934F4;
    g_7101975DDC.f_4 = 0;
    g_7101975DDC.f_C = 0;
    g_7101975DF0 = RegisterType(0x247E9FF1, (const void*)&F_7100C53A80,
                                (const void*)&F_7100C53BB0);  // hot
}
