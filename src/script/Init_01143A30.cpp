// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101999920 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101999934 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101999948 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_7101999920 g_7101999920;  // 0x7101999920
extern Obj_7101999934 g_7101999934;  // 0x7101999934
extern Obj_7101999948 g_7101999948;  // 0x7101999948
extern u64a4 g_710199995C;  // 0x710199995C
extern u32 g_71019998E4;  // 0x71019998E4
extern u32 g_71019998E8;  // 0x71019998E8
extern u32 g_71019998EC;  // 0x71019998EC
extern u32 g_71019998F0;  // 0x71019998F0
extern u32 g_71019998F4;  // 0x71019998F4
extern u32 g_71019998F8;  // 0x71019998F8
extern u32 g_71019998FC;  // 0x71019998FC
extern u32 g_7101999900;  // 0x7101999900
extern u32 g_7101999904;  // 0x7101999904
extern u32 g_7101999908;  // 0x7101999908
extern u32 g_710199990C;  // 0x710199990C
extern u32 g_7101999910;  // 0x7101999910
extern u32 g_7101999914;  // 0x7101999914
extern u32 g_7101999918;  // 0x7101999918
extern u32 g_710199991C;  // 0x710199991C
extern bool g_7101999964;  // 0x7101999964
void F_7100C82B50(void*) __asm__("fn_7100C82B50");
void F_7100C82D00(void*) __asm__("fn_7100C82D00");

// 0x7101143A30
void Init_01143A30() {
    g_71019998E4 = 0;
    g_71019998E8 = 0x54484B41;
    g_71019998EC = 0x434F4D50;
    g_71019998F0 = 0x54454D50;
    g_71019998F4 = 0;
    g_71019998F8 = 0x41435456;
    g_71019998FC = 0x49435456;
    g_7101999900 = 0;
    g_7101999904 = 0x41435456;
    g_7101999908 = 0x49435456;
    g_710199990C = 0x5844454C;
    g_7101999910 = 0x4C414354;
    g_7101999914 = 0x54414354;
    g_7101999918 = 0x41434D50;
    g_710199991C = 0x49434D50;
    g_7101999920.f_0 = 0xF1735348;
    g_7101999920.f_4 = 0;
    g_7101999920.f_C = 0;
    g_7101999934.f_0 = 0x8E3F9FA5;
    g_7101999934.f_4 = 0;
    g_7101999934.f_C = 0;
    g_7101999948.f_0 = 0x12D934F4;
    g_7101999948.f_4 = 0;
    g_7101999948.f_C = 0;
    g_710199995C = 0xFFFFFFFFFFFFFFFF;
    g_7101999964 = RegisterType(0x20073581, (const void*)&F_7100C82B50,
                                (const void*)&F_7100C82D00);  // hot
}
