// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_710198ED14 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198ED28 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198ED3C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_710198ED14 g_710198ED14;  // 0x710198ED14
extern Obj_710198ED28 g_710198ED28;  // 0x710198ED28
extern Obj_710198ED3C g_710198ED3C;  // 0x710198ED3C
extern u64a4 g_710198ED50;  // 0x710198ED50
extern u32 g_710198ECD8;  // 0x710198ECD8
extern u32 g_710198ECDC;  // 0x710198ECDC
extern u32 g_710198ECE0;  // 0x710198ECE0
extern u32 g_710198ECE4;  // 0x710198ECE4
extern u32 g_710198ECE8;  // 0x710198ECE8
extern u32 g_710198ECEC;  // 0x710198ECEC
extern u32 g_710198ECF0;  // 0x710198ECF0
extern u32 g_710198ECF4;  // 0x710198ECF4
extern u32 g_710198ECF8;  // 0x710198ECF8
extern u32 g_710198ECFC;  // 0x710198ECFC
extern u32 g_710198ED00;  // 0x710198ED00
extern u32 g_710198ED04;  // 0x710198ED04
extern u32 g_710198ED08;  // 0x710198ED08
extern u32 g_710198ED0C;  // 0x710198ED0C
extern u32 g_710198ED10;  // 0x710198ED10
extern bool g_710198ED58;  // 0x710198ED58
void F_710075A0E0(void*) __asm__("Fn_710075A0E0");
void F_7100756DE0(void*) __asm__("Fn_7100756DE0");

// 0x71011079F0
void Init_011079F0() {
    g_710198ECD8 = 0;
    g_710198ECDC = 0x54484B41;
    g_710198ECE0 = 0x434F4D50;
    g_710198ECE4 = 0x54454D50;
    g_710198ECE8 = 0;
    g_710198ECEC = 0x41435456;
    g_710198ECF0 = 0x49435456;
    g_710198ECF4 = 0;
    g_710198ECF8 = 0x41435456;
    g_710198ECFC = 0x49435456;
    g_710198ED00 = 0x5844454C;
    g_710198ED04 = 0x4C414354;
    g_710198ED08 = 0x54414354;
    g_710198ED0C = 0x41434D50;
    g_710198ED10 = 0x49434D50;
    g_710198ED14.f_0 = 0xF1735348;
    g_710198ED14.f_4 = 0;
    g_710198ED14.f_C = 0;
    g_710198ED28.f_0 = 0x8E3F9FA5;
    g_710198ED28.f_4 = 0;
    g_710198ED28.f_C = 0;
    g_710198ED3C.f_0 = 0x12D934F4;
    g_710198ED3C.f_4 = 0;
    g_710198ED3C.f_C = 0;
    g_710198ED50 = 0xFFFFFFFFFFFFFFFF;
    g_710198ED58 = RegisterType(0xCDAAD06D, (const void*)&F_710075A0E0,
                                (const void*)&F_7100756DE0);  // hot
}
