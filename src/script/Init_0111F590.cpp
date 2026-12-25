// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_710198F8D8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198F8EC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198F900 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198F914 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_710198F88C;  // 0x710198F88C
extern u64a4 g_710198F894;  // 0x710198F894
extern Obj_710198F8D8 g_710198F8D8;  // 0x710198F8D8
extern Obj_710198F8EC g_710198F8EC;  // 0x710198F8EC
extern Obj_710198F900 g_710198F900;  // 0x710198F900
extern Obj_710198F914 g_710198F914;  // 0x710198F914
extern u32 g_710198F89C;  // 0x710198F89C
extern u32 g_710198F8A0;  // 0x710198F8A0
extern u32 g_710198F8A4;  // 0x710198F8A4
extern u32 g_710198F8A8;  // 0x710198F8A8
extern u32 g_710198F8AC;  // 0x710198F8AC
extern u32 g_710198F8B0;  // 0x710198F8B0
extern u32 g_710198F8B4;  // 0x710198F8B4
extern u32 g_710198F8B8;  // 0x710198F8B8
extern u32 g_710198F8BC;  // 0x710198F8BC
extern u32 g_710198F8C0;  // 0x710198F8C0
extern u32 g_710198F8C4;  // 0x710198F8C4
extern u32 g_710198F8C8;  // 0x710198F8C8
extern u32 g_710198F8CC;  // 0x710198F8CC
extern u32 g_710198F8D0;  // 0x710198F8D0
extern u32 g_710198F8D4;  // 0x710198F8D4
extern bool g_710198F928;  // 0x710198F928
void F_7100C78DF0(void*) __asm__("fn_7100C78DF0");
void F_71006B05F0(void*) __asm__("fn_71006B05F0");

// 0x710111F590
void Init_0111F590() {
    g_710198F89C = 0;
    g_710198F88C = 0xFFFFFFFFFFFFFFFF;
    g_710198F894 = 0xFFFFFFFFFFFFFFFF;
    g_710198F8A0 = 0x54484B41;
    g_710198F8A4 = 0x434F4D50;
    g_710198F8A8 = 0x54454D50;
    g_710198F8AC = 0;
    g_710198F8B0 = 0x41435456;
    g_710198F8B4 = 0x49435456;
    g_710198F8B8 = 0;
    g_710198F8BC = 0x41435456;
    g_710198F8C0 = 0x49435456;
    g_710198F8C4 = 0x5844454C;
    g_710198F8C8 = 0x4C414354;
    g_710198F8CC = 0x54414354;
    g_710198F8D0 = 0x41434D50;
    g_710198F8D4 = 0x49434D50;
    g_710198F8D8.f_0 = 0x69D08E75;
    g_710198F8D8.f_4 = 0;
    g_710198F8D8.f_C = 0;
    g_710198F8EC.f_0 = 0xF1735348;
    g_710198F8EC.f_4 = 0;
    g_710198F8EC.f_C = 0;
    g_710198F900.f_0 = 0x8E3F9FA5;
    g_710198F900.f_4 = 0;
    g_710198F900.f_C = 0;
    g_710198F914.f_0 = 0x12D934F4;
    g_710198F914.f_4 = 0;
    g_710198F914.f_C = 0;
    g_710198F928 = RegisterType(0x14127D89, (const void*)&F_7100C78DF0,
                                (const void*)&F_71006B05F0);  // hot
}
