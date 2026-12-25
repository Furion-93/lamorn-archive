// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101984838 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198484C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101984860 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_7101984838 g_7101984838;  // 0x7101984838
extern Obj_710198484C g_710198484C;  // 0x710198484C
extern Obj_7101984860 g_7101984860;  // 0x7101984860
extern u64a4 g_7101986498;  // 0x7101986498
extern u32 g_71019847FC;  // 0x71019847FC
extern u32 g_7101984800;  // 0x7101984800
extern u32 g_7101984804;  // 0x7101984804
extern u32 g_7101984808;  // 0x7101984808
extern u32 g_710198480C;  // 0x710198480C
extern u32 g_7101984810;  // 0x7101984810
extern u32 g_7101984814;  // 0x7101984814
extern u32 g_7101984818;  // 0x7101984818
extern u32 g_710198481C;  // 0x710198481C
extern u32 g_7101984820;  // 0x7101984820
extern u32 g_7101984824;  // 0x7101984824
extern u32 g_7101984828;  // 0x7101984828
extern u32 g_710198482C;  // 0x710198482C
extern u32 g_7101984830;  // 0x7101984830
extern u32 g_7101984834;  // 0x7101984834
extern u32 g_7101984874;  // 0x7101984874
extern bool g_71019864A0;  // 0x71019864A0
void F_7100C620F0(void*) __asm__("fn_7100C620F0");
void F_7101098B20(void*) __asm__("fn_7101098B20");

// 0x71010993C0
void Init_010993C0() {
    g_71019847FC = 0;
    g_7101984800 = 0x54484B41;
    g_7101984804 = 0x434F4D50;
    g_7101984808 = 0x54454D50;
    g_710198480C = 0;
    g_7101984810 = 0x41435456;
    g_7101984814 = 0x49435456;
    g_7101984818 = 0;
    g_710198481C = 0x41435456;
    g_7101984820 = 0x49435456;
    g_7101984824 = 0x5844454C;
    g_7101984828 = 0x4C414354;
    g_710198482C = 0x54414354;
    g_7101984830 = 0x41434D50;
    g_7101984834 = 0x49434D50;
    g_7101984838.f_0 = 0xF1735348;
    g_7101984838.f_4 = 0;
    g_7101984838.f_C = 0;
    g_710198484C.f_0 = 0x8E3F9FA5;
    g_710198484C.f_4 = 0;
    g_710198484C.f_C = 0;
    g_7101984860.f_0 = 0x12D934F4;
    g_7101984860.f_4 = 0;
    g_7101984860.f_C = 0;
    g_7101984874 = 0;
    g_7101986498 = 0xFFFFFFFFFFFFFFFF;
    g_71019864A0 = RegisterType(0x68C63618, (const void*)&F_7100C620F0,
                                (const void*)&F_7101098B20);  // hot
}
