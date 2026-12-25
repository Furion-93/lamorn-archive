// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_710198DA28 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198DA3C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198DA50 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_710198DA28 g_710198DA28;  // 0x710198DA28
extern Obj_710198DA3C g_710198DA3C;  // 0x710198DA3C
extern Obj_710198DA50 g_710198DA50;  // 0x710198DA50
extern u64a4 g_710198DA64;  // 0x710198DA64
extern u64a4 g_710198DA6C;  // 0x710198DA6C
extern u32 g_710198D9EC;  // 0x710198D9EC
extern u32 g_710198D9F0;  // 0x710198D9F0
extern u32 g_710198D9F4;  // 0x710198D9F4
extern u32 g_710198D9F8;  // 0x710198D9F8
extern u32 g_710198D9FC;  // 0x710198D9FC
extern u32 g_710198DA00;  // 0x710198DA00
extern u32 g_710198DA04;  // 0x710198DA04
extern u32 g_710198DA08;  // 0x710198DA08
extern u32 g_710198DA0C;  // 0x710198DA0C
extern u32 g_710198DA10;  // 0x710198DA10
extern u32 g_710198DA14;  // 0x710198DA14
extern u32 g_710198DA18;  // 0x710198DA18
extern u32 g_710198DA1C;  // 0x710198DA1C
extern u32 g_710198DA20;  // 0x710198DA20
extern u32 g_710198DA24;  // 0x710198DA24
extern bool g_710198DA74;  // 0x710198DA74
void F_7100774170(void*) __asm__("Fn_7100774170");
void F_710080AB90(void*) __asm__("Fn_710080AB90");

// 0x71010DEB00
void Init_010DEB00() {
    g_710198D9EC = 0;
    g_710198D9F0 = 0x54484B41;
    g_710198D9F4 = 0x434F4D50;
    g_710198D9F8 = 0x54454D50;
    g_710198D9FC = 0;
    g_710198DA00 = 0x41435456;
    g_710198DA04 = 0x49435456;
    g_710198DA08 = 0;
    g_710198DA0C = 0x41435456;
    g_710198DA10 = 0x49435456;
    g_710198DA14 = 0x5844454C;
    g_710198DA18 = 0x4C414354;
    g_710198DA1C = 0x54414354;
    g_710198DA20 = 0x41434D50;
    g_710198DA24 = 0x49434D50;
    g_710198DA28.f_0 = 0xF1735348;
    g_710198DA28.f_4 = 0;
    g_710198DA28.f_C = 0;
    g_710198DA3C.f_0 = 0x8E3F9FA5;
    g_710198DA3C.f_4 = 0;
    g_710198DA3C.f_C = 0;
    g_710198DA50.f_0 = 0x12D934F4;
    g_710198DA50.f_4 = 0;
    g_710198DA50.f_C = 0;
    g_710198DA64 = 0xFFFFFFFFFFFFFFFF;
    g_710198DA6C = 0xFFFFFFFFFFFFFFFF;
    g_710198DA74 = RegisterType(0xEDAAA59F, (const void*)&F_7100774170,
                                (const void*)&F_710080AB90);  // hot
}
