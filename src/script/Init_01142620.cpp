// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101999804 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101999818 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710199982C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_7101999804 g_7101999804;  // 0x7101999804
extern Obj_7101999818 g_7101999818;  // 0x7101999818
extern Obj_710199982C g_710199982C;  // 0x710199982C
extern u32 g_71019997C8;  // 0x71019997C8
extern u32 g_71019997CC;  // 0x71019997CC
extern u32 g_71019997D0;  // 0x71019997D0
extern u32 g_71019997D4;  // 0x71019997D4
extern u32 g_71019997D8;  // 0x71019997D8
extern u32 g_71019997DC;  // 0x71019997DC
extern u32 g_71019997E0;  // 0x71019997E0
extern u32 g_71019997E4;  // 0x71019997E4
extern u32 g_71019997E8;  // 0x71019997E8
extern u32 g_71019997EC;  // 0x71019997EC
extern u32 g_71019997F0;  // 0x71019997F0
extern u32 g_71019997F4;  // 0x71019997F4
extern u32 g_71019997F8;  // 0x71019997F8
extern u32 g_71019997FC;  // 0x71019997FC
extern u32 g_7101999800;  // 0x7101999800
extern bool g_7101999840;  // 0x7101999840
void F_7100A73C80(void*) __asm__("Fn_7100A73C80");
void F_7100A6F2E0(void*) __asm__("Fn_7100A6F2E0");

// 0x7101142620
void Init_01142620() {
    g_71019997C8 = 0;
    g_71019997CC = 0x54484B41;
    g_71019997D0 = 0x434F4D50;
    g_71019997D4 = 0x54454D50;
    g_71019997D8 = 0;
    g_71019997DC = 0x41435456;
    g_71019997E0 = 0x49435456;
    g_71019997E4 = 0;
    g_71019997E8 = 0x41435456;
    g_71019997EC = 0x49435456;
    g_71019997F0 = 0x5844454C;
    g_71019997F4 = 0x4C414354;
    g_71019997F8 = 0x54414354;
    g_71019997FC = 0x41434D50;
    g_7101999800 = 0x49434D50;
    g_7101999804.f_0 = 0xF1735348;
    g_7101999804.f_4 = 0;
    g_7101999804.f_C = 0;
    g_7101999818.f_0 = 0x8E3F9FA5;
    g_7101999818.f_4 = 0;
    g_7101999818.f_C = 0;
    g_710199982C.f_0 = 0x12D934F4;
    g_710199982C.f_4 = 0;
    g_710199982C.f_C = 0;
    g_7101999840 = RegisterType(0x42785027, (const void*)&F_7100A73C80,
                                (const void*)&F_7100A6F2E0);  // hot
}
