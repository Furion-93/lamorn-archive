// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_710198D804 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198D818 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198D82C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_710198D7F4;  // 0x710198D7F4
extern u64a4 g_710198D7FC;  // 0x710198D7FC
extern Obj_710198D804 g_710198D804;  // 0x710198D804
extern Obj_710198D818 g_710198D818;  // 0x710198D818
extern Obj_710198D82C g_710198D82C;  // 0x710198D82C
extern u32 g_710198D7B8;  // 0x710198D7B8
extern u32 g_710198D7BC;  // 0x710198D7BC
extern u32 g_710198D7C0;  // 0x710198D7C0
extern u32 g_710198D7C4;  // 0x710198D7C4
extern u32 g_710198D7C8;  // 0x710198D7C8
extern u32 g_710198D7CC;  // 0x710198D7CC
extern u32 g_710198D7D0;  // 0x710198D7D0
extern u32 g_710198D7D4;  // 0x710198D7D4
extern u32 g_710198D7D8;  // 0x710198D7D8
extern u32 g_710198D7DC;  // 0x710198D7DC
extern u32 g_710198D7E0;  // 0x710198D7E0
extern u32 g_710198D7E4;  // 0x710198D7E4
extern u32 g_710198D7E8;  // 0x710198D7E8
extern u32 g_710198D7EC;  // 0x710198D7EC
extern u32 g_710198D7F0;  // 0x710198D7F0
extern u8 g_710198D840;  // 0x710198D840
extern f32 g_710198D844;  // 0x710198D844
void F_71006219C0(void*) __asm__("Fn_71006219C0");
void F_71008132A0(void*) __asm__("Fn_71008132A0");

// M: the stores are scheduled differently (equiv: no difference)
// 0x71010DC5E0
void Init_010DC5E0() {
    g_710198D7B8 = 0;
    g_710198D7BC = 0x54484B41;
    g_710198D7C0 = 0x434F4D50;
    g_710198D7C4 = 0x54454D50;
    g_710198D7C8 = 0;
    g_710198D7CC = 0x41435456;
    g_710198D7D0 = 0x49435456;
    g_710198D7D4 = 0;
    g_710198D7D8 = 0x41435456;
    g_710198D7DC = 0x49435456;
    g_710198D7E0 = 0x5844454C;
    g_710198D7E4 = 0x4C414354;
    g_710198D7E8 = 0x54414354;
    g_710198D7EC = 0x41434D50;
    g_710198D7F0 = 0x49434D50;
    g_710198D7F4 = 0xFFFFFFFFFFFFFFFF;
    g_710198D7FC = 0xFFFFFFFFFFFFFFFF;
    g_710198D804.f_0 = 0xF1735348;
    g_710198D804.f_4 = 0;
    g_710198D804.f_C = 0;
    g_710198D818.f_0 = 0x8E3F9FA5;
    g_710198D818.f_4 = 0;
    g_710198D818.f_C = 0;
    g_710198D82C.f_0 = 0x12D934F4;
    g_710198D82C.f_4 = 0;
    g_710198D82C.f_C = 0;
    g_710198D840 = 1;
    RegisterType(0x9A5F8C2D, (const void*)&F_71006219C0,
                 (const void*)&F_71008132A0);  // hot
    g_710198D844 = 0.7071067094802856f;
}
