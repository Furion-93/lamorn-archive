// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_710198DAC4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198DAD8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198DAEC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_710198DAB4;  // 0x710198DAB4
extern u64a4 g_710198DABC;  // 0x710198DABC
extern Obj_710198DAC4 g_710198DAC4;  // 0x710198DAC4
extern Obj_710198DAD8 g_710198DAD8;  // 0x710198DAD8
extern Obj_710198DAEC g_710198DAEC;  // 0x710198DAEC
extern u32 g_710198DA78;  // 0x710198DA78
extern u32 g_710198DA7C;  // 0x710198DA7C
extern u32 g_710198DA80;  // 0x710198DA80
extern u32 g_710198DA84;  // 0x710198DA84
extern u32 g_710198DA88;  // 0x710198DA88
extern u32 g_710198DA8C;  // 0x710198DA8C
extern u32 g_710198DA90;  // 0x710198DA90
extern u32 g_710198DA94;  // 0x710198DA94
extern u32 g_710198DA98;  // 0x710198DA98
extern u32 g_710198DA9C;  // 0x710198DA9C
extern u32 g_710198DAA0;  // 0x710198DAA0
extern u32 g_710198DAA4;  // 0x710198DAA4
extern u32 g_710198DAA8;  // 0x710198DAA8
extern u32 g_710198DAAC;  // 0x710198DAAC
extern u32 g_710198DAB0;  // 0x710198DAB0
extern bool g_710198DB00;  // 0x710198DB00
void F_7100B3C4A0(void*) __asm__("Fn_7100B3C4A0");
void F_7100B4EAC0(void*) __asm__("Fn_7100B4EAC0");

// 0x71010DF620
void Init_010DF620() {
    g_710198DA78 = 0;
    g_710198DA7C = 0x54484B41;
    g_710198DA80 = 0x434F4D50;
    g_710198DA84 = 0x54454D50;
    g_710198DA88 = 0;
    g_710198DA8C = 0x41435456;
    g_710198DA90 = 0x49435456;
    g_710198DA94 = 0;
    g_710198DA98 = 0x41435456;
    g_710198DA9C = 0x49435456;
    g_710198DAA0 = 0x5844454C;
    g_710198DAA4 = 0x4C414354;
    g_710198DAA8 = 0x54414354;
    g_710198DAAC = 0x41434D50;
    g_710198DAB0 = 0x49434D50;
    g_710198DAB4 = 0xFFFFFFFFFFFFFFFF;
    g_710198DABC = 0xFFFFFFFFFFFFFFFF;
    g_710198DAC4.f_C = 0;
    g_710198DAC4.f_0 = 0xF1735348;
    g_710198DAC4.f_4 = 0;
    g_710198DAD8.f_0 = 0x8E3F9FA5;
    g_710198DAD8.f_4 = 0;
    g_710198DAD8.f_C = 0;
    g_710198DAEC.f_0 = 0x12D934F4;
    g_710198DAEC.f_4 = 0;
    g_710198DAEC.f_C = 0;
    g_710198DB00 = RegisterType(0x118B098B, (const void*)&F_7100B3C4A0,
                                (const void*)&F_7100B4EAC0);  // hot
}
