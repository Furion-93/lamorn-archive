// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A743E8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A743FC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A74410 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_7101A743E8 g_7101A743E8;  // 0x7101A743E8
extern Obj_7101A743FC g_7101A743FC;  // 0x7101A743FC
extern Obj_7101A74410 g_7101A74410;  // 0x7101A74410
extern u32 g_7101A743AC;  // 0x7101A743AC
extern u32 g_7101A743B0;  // 0x7101A743B0
extern u32 g_7101A743B4;  // 0x7101A743B4
extern u32 g_7101A743B8;  // 0x7101A743B8
extern u32 g_7101A743BC;  // 0x7101A743BC
extern u32 g_7101A743C0;  // 0x7101A743C0
extern u32 g_7101A743C4;  // 0x7101A743C4
extern u32 g_7101A743C8;  // 0x7101A743C8
extern u32 g_7101A743CC;  // 0x7101A743CC
extern u32 g_7101A743D0;  // 0x7101A743D0
extern u32 g_7101A743D4;  // 0x7101A743D4
extern u32 g_7101A743D8;  // 0x7101A743D8
extern u32 g_7101A743DC;  // 0x7101A743DC
extern u32 g_7101A743E0;  // 0x7101A743E0
extern u32 g_7101A743E4;  // 0x7101A743E4
extern bool g_7101A74424;  // 0x7101A74424
void F_7100AEC4E0(void*) __asm__("Fn_7100AEC4E0");
void F_7100ABB110(void*) __asm__("Fn_7100ABB110");

// 0x71012CC880
void Init_012CC880() {
    g_7101A743AC = 0;
    g_7101A743B0 = 0x54484B41;
    g_7101A743B4 = 0x434F4D50;
    g_7101A743B8 = 0x54454D50;
    g_7101A743BC = 0;
    g_7101A743C0 = 0x41435456;
    g_7101A743C4 = 0x49435456;
    g_7101A743C8 = 0;
    g_7101A743CC = 0x41435456;
    g_7101A743D0 = 0x49435456;
    g_7101A743D4 = 0x5844454C;
    g_7101A743D8 = 0x4C414354;
    g_7101A743DC = 0x54414354;
    g_7101A743E0 = 0x41434D50;
    g_7101A743E4 = 0x49434D50;
    g_7101A743E8.f_0 = 0xF1735348;
    g_7101A743E8.f_4 = 0;
    g_7101A743E8.f_C = 0;
    g_7101A743FC.f_0 = 0x8E3F9FA5;
    g_7101A743FC.f_4 = 0;
    g_7101A743FC.f_C = 0;
    g_7101A74410.f_0 = 0x12D934F4;
    g_7101A74410.f_4 = 0;
    g_7101A74410.f_C = 0;
    g_7101A74424 = RegisterLocalType(0xF13A3141, (const void*)&F_7100AEC4E0,
                                     (const void*)&F_7100ABB110);  // hot
}
