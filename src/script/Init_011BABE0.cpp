// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019BD50C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019BD520 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019BD534 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_71019BD504;  // 0x71019BD504
extern Obj_71019BD50C g_71019BD50C;  // 0x71019BD50C
extern Obj_71019BD520 g_71019BD520;  // 0x71019BD520
extern Obj_71019BD534 g_71019BD534;  // 0x71019BD534
extern u32 g_71019BD4C8;  // 0x71019BD4C8
extern u32 g_71019BD4CC;  // 0x71019BD4CC
extern u32 g_71019BD4D0;  // 0x71019BD4D0
extern u32 g_71019BD4D4;  // 0x71019BD4D4
extern u32 g_71019BD4D8;  // 0x71019BD4D8
extern u32 g_71019BD4DC;  // 0x71019BD4DC
extern u32 g_71019BD4E0;  // 0x71019BD4E0
extern u32 g_71019BD4E4;  // 0x71019BD4E4
extern u32 g_71019BD4E8;  // 0x71019BD4E8
extern u32 g_71019BD4EC;  // 0x71019BD4EC
extern u32 g_71019BD4F0;  // 0x71019BD4F0
extern u32 g_71019BD4F4;  // 0x71019BD4F4
extern u32 g_71019BD4F8;  // 0x71019BD4F8
extern u32 g_71019BD4FC;  // 0x71019BD4FC
extern u32 g_71019BD500;  // 0x71019BD500
extern bool g_71019BD548;  // 0x71019BD548
void F_71011BA1F0(void*) __asm__("Fn_71011BA1F0");
void F_71011BA290(void*) __asm__("Fn_71011BA290");

// 0x71011BABE0
void Init_011BABE0() {
    g_71019BD4C8 = 0;
    g_71019BD4CC = 0x54484B41;
    g_71019BD4D0 = 0x434F4D50;
    g_71019BD4D4 = 0x54454D50;
    g_71019BD4D8 = 0;
    g_71019BD4DC = 0x41435456;
    g_71019BD4E0 = 0x49435456;
    g_71019BD4E4 = 0;
    g_71019BD4E8 = 0x41435456;
    g_71019BD4EC = 0x49435456;
    g_71019BD4F0 = 0x5844454C;
    g_71019BD4F4 = 0x4C414354;
    g_71019BD4F8 = 0x54414354;
    g_71019BD4FC = 0x41434D50;
    g_71019BD500 = 0x49434D50;
    g_71019BD504 = 0xFFFFFFFFFFFFFFFF;
    g_71019BD50C.f_0 = 0xF1735348;
    g_71019BD50C.f_4 = 0;
    g_71019BD50C.f_C = 0;
    g_71019BD520.f_0 = 0x8E3F9FA5;
    g_71019BD520.f_4 = 0;
    g_71019BD520.f_C = 0;
    g_71019BD534.f_0 = 0x12D934F4;
    g_71019BD534.f_4 = 0;
    g_71019BD534.f_C = 0;
    g_71019BD548 = RegisterType(0x8751FF7C, (const void*)&F_71011BA1F0,
                                (const void*)&F_71011BA290);  // hot
}
