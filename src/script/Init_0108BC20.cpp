// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019794C8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019794DC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019794F0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_71019794C8 g_71019794C8;  // 0x71019794C8
extern Obj_71019794DC g_71019794DC;  // 0x71019794DC
extern Obj_71019794F0 g_71019794F0;  // 0x71019794F0
extern u32 g_710197948C;  // 0x710197948C
extern u32 g_7101979490;  // 0x7101979490
extern u32 g_7101979494;  // 0x7101979494
extern u32 g_7101979498;  // 0x7101979498
extern u32 g_710197949C;  // 0x710197949C
extern u32 g_71019794A0;  // 0x71019794A0
extern u32 g_71019794A4;  // 0x71019794A4
extern u32 g_71019794A8;  // 0x71019794A8
extern u32 g_71019794AC;  // 0x71019794AC
extern u32 g_71019794B0;  // 0x71019794B0
extern u32 g_71019794B4;  // 0x71019794B4
extern u32 g_71019794B8;  // 0x71019794B8
extern u32 g_71019794BC;  // 0x71019794BC
extern u32 g_71019794C0;  // 0x71019794C0
extern u32 g_71019794C4;  // 0x71019794C4
extern bool g_7101979504;  // 0x7101979504
void F_710108B1B0(void*) __asm__("Fn_710108B1B0");
void F_710108B250(void*) __asm__("Fn_710108B250");

// 0x710108BC20
void Init_0108BC20() {
    g_710197948C = 0;
    g_7101979490 = 0x54484B41;
    g_7101979494 = 0x434F4D50;
    g_7101979498 = 0x54454D50;
    g_710197949C = 0;
    g_71019794A0 = 0x41435456;
    g_71019794A4 = 0x49435456;
    g_71019794A8 = 0;
    g_71019794AC = 0x41435456;
    g_71019794B0 = 0x49435456;
    g_71019794B4 = 0x5844454C;
    g_71019794B8 = 0x4C414354;
    g_71019794BC = 0x54414354;
    g_71019794C0 = 0x41434D50;
    g_71019794C4 = 0x49434D50;
    g_71019794C8.f_0 = 0xF1735348;
    g_71019794C8.f_4 = 0;
    g_71019794C8.f_C = 0;
    g_71019794DC.f_0 = 0x8E3F9FA5;
    g_71019794DC.f_4 = 0;
    g_71019794DC.f_C = 0;
    g_71019794F0.f_0 = 0x12D934F4;
    g_71019794F0.f_4 = 0;
    g_71019794F0.f_C = 0;
    g_7101979504 = RegisterType(0xFB1B9078, (const void*)&F_710108B1B0,
                                (const void*)&F_710108B250);  // hot
}
