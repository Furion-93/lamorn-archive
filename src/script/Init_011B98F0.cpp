// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019BB7C4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019BB7D8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019BB7EC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_71019BB7BC;  // 0x71019BB7BC
extern Obj_71019BB7C4 g_71019BB7C4;  // 0x71019BB7C4
extern Obj_71019BB7D8 g_71019BB7D8;  // 0x71019BB7D8
extern Obj_71019BB7EC g_71019BB7EC;  // 0x71019BB7EC
extern u32 g_71019BB780;  // 0x71019BB780
extern u32 g_71019BB784;  // 0x71019BB784
extern u32 g_71019BB788;  // 0x71019BB788
extern u32 g_71019BB78C;  // 0x71019BB78C
extern u32 g_71019BB790;  // 0x71019BB790
extern u32 g_71019BB794;  // 0x71019BB794
extern u32 g_71019BB798;  // 0x71019BB798
extern u32 g_71019BB79C;  // 0x71019BB79C
extern u32 g_71019BB7A0;  // 0x71019BB7A0
extern u32 g_71019BB7A4;  // 0x71019BB7A4
extern u32 g_71019BB7A8;  // 0x71019BB7A8
extern u32 g_71019BB7AC;  // 0x71019BB7AC
extern u32 g_71019BB7B0;  // 0x71019BB7B0
extern u32 g_71019BB7B4;  // 0x71019BB7B4
extern u32 g_71019BB7B8;  // 0x71019BB7B8
extern bool g_71019BB800;  // 0x71019BB800
void F_7100579A20(void*) __asm__("Fn_7100579A20");
void F_710058DEE0(void*) __asm__("Fn_710058DEE0");

// 0x71011B98F0
void Init_011B98F0() {
    g_71019BB780 = 0;
    g_71019BB784 = 0x54484B41;
    g_71019BB788 = 0x434F4D50;
    g_71019BB78C = 0x54454D50;
    g_71019BB790 = 0;
    g_71019BB794 = 0x41435456;
    g_71019BB798 = 0x49435456;
    g_71019BB79C = 0;
    g_71019BB7A0 = 0x41435456;
    g_71019BB7A4 = 0x49435456;
    g_71019BB7A8 = 0x5844454C;
    g_71019BB7AC = 0x4C414354;
    g_71019BB7B0 = 0x54414354;
    g_71019BB7B4 = 0x41434D50;
    g_71019BB7B8 = 0x49434D50;
    g_71019BB7BC = 0xFFFFFFFFFFFFFFFF;
    g_71019BB7C4.f_0 = 0xF1735348;
    g_71019BB7C4.f_4 = 0;
    g_71019BB7C4.f_C = 0;
    g_71019BB7D8.f_0 = 0x8E3F9FA5;
    g_71019BB7D8.f_4 = 0;
    g_71019BB7D8.f_C = 0;
    g_71019BB7EC.f_0 = 0x12D934F4;
    g_71019BB7EC.f_4 = 0;
    g_71019BB7EC.f_C = 0;
    g_71019BB800 = RegisterType(0x9D60E6C6, (const void*)&F_7100579A20,
                                (const void*)&F_710058DEE0);  // hot
}
