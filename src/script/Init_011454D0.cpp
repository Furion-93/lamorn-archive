// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101999A28 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101999A3C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101999A50 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_7101999A28 g_7101999A28;  // 0x7101999A28
extern Obj_7101999A3C g_7101999A3C;  // 0x7101999A3C
extern Obj_7101999A50 g_7101999A50;  // 0x7101999A50
extern u32 g_71019999EC;  // 0x71019999EC
extern u32 g_71019999F0;  // 0x71019999F0
extern u32 g_71019999F4;  // 0x71019999F4
extern u32 g_71019999F8;  // 0x71019999F8
extern u32 g_71019999FC;  // 0x71019999FC
extern u32 g_7101999A00;  // 0x7101999A00
extern u32 g_7101999A04;  // 0x7101999A04
extern u32 g_7101999A08;  // 0x7101999A08
extern u32 g_7101999A0C;  // 0x7101999A0C
extern u32 g_7101999A10;  // 0x7101999A10
extern u32 g_7101999A14;  // 0x7101999A14
extern u32 g_7101999A18;  // 0x7101999A18
extern u32 g_7101999A1C;  // 0x7101999A1C
extern u32 g_7101999A20;  // 0x7101999A20
extern u32 g_7101999A24;  // 0x7101999A24
extern bool g_7101999A64;  // 0x7101999A64
void F_7100836C70(void*) __asm__("Fn_7100836C70");
void F_71008289A0(void*) __asm__("Fn_71008289A0");

// 0x71011454D0
void Init_011454D0() {
    g_71019999EC = 0;
    g_71019999F0 = 0x54484B41;
    g_71019999F4 = 0x434F4D50;
    g_71019999F8 = 0x54454D50;
    g_71019999FC = 0;
    g_7101999A00 = 0x41435456;
    g_7101999A04 = 0x49435456;
    g_7101999A08 = 0;
    g_7101999A0C = 0x41435456;
    g_7101999A10 = 0x49435456;
    g_7101999A14 = 0x5844454C;
    g_7101999A18 = 0x4C414354;
    g_7101999A1C = 0x54414354;
    g_7101999A20 = 0x41434D50;
    g_7101999A24 = 0x49434D50;
    g_7101999A28.f_0 = 0xF1735348;
    g_7101999A28.f_4 = 0;
    g_7101999A28.f_C = 0;
    g_7101999A3C.f_0 = 0x8E3F9FA5;
    g_7101999A3C.f_4 = 0;
    g_7101999A3C.f_C = 0;
    g_7101999A50.f_0 = 0x12D934F4;
    g_7101999A50.f_4 = 0;
    g_7101999A50.f_C = 0;
    g_7101999A64 = RegisterType(0x7B6D66C4, (const void*)&F_7100836C70,
                                (const void*)&F_71008289A0);  // hot
}
