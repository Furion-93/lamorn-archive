// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019ABE74 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019ABE88 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019ABE9C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_71019ABE74 g_71019ABE74;  // 0x71019ABE74
extern Obj_71019ABE88 g_71019ABE88;  // 0x71019ABE88
extern Obj_71019ABE9C g_71019ABE9C;  // 0x71019ABE9C
extern u32 g_71019ABE38;  // 0x71019ABE38
extern u32 g_71019ABE3C;  // 0x71019ABE3C
extern u32 g_71019ABE40;  // 0x71019ABE40
extern u32 g_71019ABE44;  // 0x71019ABE44
extern u32 g_71019ABE48;  // 0x71019ABE48
extern u32 g_71019ABE4C;  // 0x71019ABE4C
extern u32 g_71019ABE50;  // 0x71019ABE50
extern u32 g_71019ABE54;  // 0x71019ABE54
extern u32 g_71019ABE58;  // 0x71019ABE58
extern u32 g_71019ABE5C;  // 0x71019ABE5C
extern u32 g_71019ABE60;  // 0x71019ABE60
extern u32 g_71019ABE64;  // 0x71019ABE64
extern u32 g_71019ABE68;  // 0x71019ABE68
extern u32 g_71019ABE6C;  // 0x71019ABE6C
extern u32 g_71019ABE70;  // 0x71019ABE70
extern bool g_71019ABEB0;  // 0x71019ABEB0
void F_7100626940(void*) __asm__("Fn_7100626940");
void F_7100794730(void*) __asm__("Fn_7100794730");

// 0x710119DF10
void Init_0119DF10() {
    g_71019ABE38 = 0;
    g_71019ABE3C = 0x54484B41;
    g_71019ABE40 = 0x434F4D50;
    g_71019ABE44 = 0x54454D50;
    g_71019ABE48 = 0;
    g_71019ABE4C = 0x41435456;
    g_71019ABE50 = 0x49435456;
    g_71019ABE54 = 0;
    g_71019ABE58 = 0x41435456;
    g_71019ABE5C = 0x49435456;
    g_71019ABE60 = 0x5844454C;
    g_71019ABE64 = 0x4C414354;
    g_71019ABE68 = 0x54414354;
    g_71019ABE6C = 0x41434D50;
    g_71019ABE70 = 0x49434D50;
    g_71019ABE74.f_0 = 0xF1735348;
    g_71019ABE74.f_4 = 0;
    g_71019ABE74.f_C = 0;
    g_71019ABE88.f_0 = 0x8E3F9FA5;
    g_71019ABE88.f_4 = 0;
    g_71019ABE88.f_C = 0;
    g_71019ABE9C.f_0 = 0x12D934F4;
    g_71019ABE9C.f_4 = 0;
    g_71019ABE9C.f_C = 0;
    g_71019ABEB0 = RegisterType(0x5C4340BF, (const void*)&F_7100626940,
                                (const void*)&F_7100794730);  // hot
}
