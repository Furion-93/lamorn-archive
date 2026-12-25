// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_710198D88C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198D8A0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198D8B4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_710198D884;  // 0x710198D884
extern Obj_710198D88C g_710198D88C;  // 0x710198D88C
extern Obj_710198D8A0 g_710198D8A0;  // 0x710198D8A0
extern Obj_710198D8B4 g_710198D8B4;  // 0x710198D8B4
extern u64a4 g_710198D8C8;  // 0x710198D8C8
extern u32 g_710198D848;  // 0x710198D848
extern u32 g_710198D84C;  // 0x710198D84C
extern u32 g_710198D850;  // 0x710198D850
extern u32 g_710198D854;  // 0x710198D854
extern u32 g_710198D858;  // 0x710198D858
extern u32 g_710198D85C;  // 0x710198D85C
extern u32 g_710198D860;  // 0x710198D860
extern u32 g_710198D864;  // 0x710198D864
extern u32 g_710198D868;  // 0x710198D868
extern u32 g_710198D86C;  // 0x710198D86C
extern u32 g_710198D870;  // 0x710198D870
extern u32 g_710198D874;  // 0x710198D874
extern u32 g_710198D878;  // 0x710198D878
extern u32 g_710198D87C;  // 0x710198D87C
extern u32 g_710198D880;  // 0x710198D880
extern bool g_710198D8D0;  // 0x710198D8D0
void F_710076D2B0(void*) __asm__("Fn_710076D2B0");
void F_7100868C20(void*) __asm__("Fn_7100868C20");

// 0x71010DCE60
void Init_010DCE60() {
    g_710198D848 = 0;
    g_710198D84C = 0x54484B41;
    g_710198D850 = 0x434F4D50;
    g_710198D854 = 0x54454D50;
    g_710198D858 = 0;
    g_710198D85C = 0x41435456;
    g_710198D860 = 0x49435456;
    g_710198D864 = 0;
    g_710198D868 = 0x41435456;
    g_710198D86C = 0x49435456;
    g_710198D870 = 0x5844454C;
    g_710198D874 = 0x4C414354;
    g_710198D878 = 0x54414354;
    g_710198D87C = 0x41434D50;
    g_710198D880 = 0x49434D50;
    g_710198D884 = 0xFFFFFFFFFFFFFFFF;
    g_710198D88C.f_0 = 0xF1735348;
    g_710198D88C.f_4 = 0;
    g_710198D88C.f_C = 0;
    g_710198D8A0.f_0 = 0x8E3F9FA5;
    g_710198D8A0.f_4 = 0;
    g_710198D8A0.f_C = 0;
    g_710198D8B4.f_0 = 0x12D934F4;
    g_710198D8B4.f_4 = 0;
    g_710198D8B4.f_C = 0;
    g_710198D8C8 = 0xFFFFFFFFFFFFFFFF;
    g_710198D8D0 = RegisterType(0xC1F7EEC5, (const void*)&F_710076D2B0,
                                (const void*)&F_7100868C20);  // hot
}
