// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019AE8EC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019AE900 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019AE914 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_71019AE8EC g_71019AE8EC;  // 0x71019AE8EC
extern Obj_71019AE900 g_71019AE900;  // 0x71019AE900
extern Obj_71019AE914 g_71019AE914;  // 0x71019AE914
extern u32 g_71019ACC8C;  // 0x71019ACC8C
extern u32 g_71019AE8B0;  // 0x71019AE8B0
extern u32 g_71019AE8B4;  // 0x71019AE8B4
extern u32 g_71019AE8B8;  // 0x71019AE8B8
extern u32 g_71019AE8BC;  // 0x71019AE8BC
extern u32 g_71019AE8C0;  // 0x71019AE8C0
extern u32 g_71019AE8C4;  // 0x71019AE8C4
extern u32 g_71019AE8C8;  // 0x71019AE8C8
extern u32 g_71019AE8CC;  // 0x71019AE8CC
extern u32 g_71019AE8D0;  // 0x71019AE8D0
extern u32 g_71019AE8D4;  // 0x71019AE8D4
extern u32 g_71019AE8D8;  // 0x71019AE8D8
extern u32 g_71019AE8DC;  // 0x71019AE8DC
extern u32 g_71019AE8E0;  // 0x71019AE8E0
extern u32 g_71019AE8E4;  // 0x71019AE8E4
extern u32 g_71019AE8E8;  // 0x71019AE8E8
extern bool g_71019AE928;  // 0x71019AE928
void F_71009F6810(void*) __asm__("Fn_71009F6810");
void F_710096E290(void*) __asm__("Fn_710096E290");

// 0x71011AC510
void Init_011AC510() {
    g_71019ACC8C = 0;
    g_71019AE8B0 = 0;
    g_71019AE8B4 = 0x54484B41;
    g_71019AE8B8 = 0x434F4D50;
    g_71019AE8BC = 0x54454D50;
    g_71019AE8C0 = 0;
    g_71019AE8C4 = 0x41435456;
    g_71019AE8C8 = 0x49435456;
    g_71019AE8CC = 0;
    g_71019AE8D0 = 0x41435456;
    g_71019AE8D4 = 0x49435456;
    g_71019AE8D8 = 0x5844454C;
    g_71019AE8DC = 0x4C414354;
    g_71019AE8E0 = 0x54414354;
    g_71019AE8E4 = 0x41434D50;
    g_71019AE8E8 = 0x49434D50;
    g_71019AE8EC.f_0 = 0xF1735348;
    g_71019AE8EC.f_4 = 0;
    g_71019AE8EC.f_C = 0;
    g_71019AE900.f_0 = 0x8E3F9FA5;
    g_71019AE900.f_4 = 0;
    g_71019AE900.f_C = 0;
    g_71019AE914.f_0 = 0x12D934F4;
    g_71019AE914.f_4 = 0;
    g_71019AE914.f_C = 0;
    g_71019AE928 = RegisterType(0xE2538D99, (const void*)&F_71009F6810,
                                (const void*)&F_710096E290);  // hot
}
