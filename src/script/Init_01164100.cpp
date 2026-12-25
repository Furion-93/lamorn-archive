// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019A6F28 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019A6F3C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019A6F50 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_71019A6F28 g_71019A6F28;  // 0x71019A6F28
extern Obj_71019A6F3C g_71019A6F3C;  // 0x71019A6F3C
extern Obj_71019A6F50 g_71019A6F50;  // 0x71019A6F50
extern u32 g_71019A6EEC;  // 0x71019A6EEC
extern u32 g_71019A6EF0;  // 0x71019A6EF0
extern u32 g_71019A6EF4;  // 0x71019A6EF4
extern u32 g_71019A6EF8;  // 0x71019A6EF8
extern u32 g_71019A6EFC;  // 0x71019A6EFC
extern u32 g_71019A6F00;  // 0x71019A6F00
extern u32 g_71019A6F04;  // 0x71019A6F04
extern u32 g_71019A6F08;  // 0x71019A6F08
extern u32 g_71019A6F0C;  // 0x71019A6F0C
extern u32 g_71019A6F10;  // 0x71019A6F10
extern u32 g_71019A6F14;  // 0x71019A6F14
extern u32 g_71019A6F18;  // 0x71019A6F18
extern u32 g_71019A6F1C;  // 0x71019A6F1C
extern u32 g_71019A6F20;  // 0x71019A6F20
extern u32 g_71019A6F24;  // 0x71019A6F24
extern bool g_71019A6F64;  // 0x71019A6F64
void F_710080C520(void*) __asm__("Fn_710080C520");
void F_710073BD00(void*) __asm__("Fn_710073BD00");

// 0x7101164100
void Init_01164100() {
    g_71019A6EEC = 0;
    g_71019A6EF0 = 0x54484B41;
    g_71019A6EF4 = 0x434F4D50;
    g_71019A6EF8 = 0x54454D50;
    g_71019A6EFC = 0;
    g_71019A6F00 = 0x41435456;
    g_71019A6F04 = 0x49435456;
    g_71019A6F08 = 0;
    g_71019A6F0C = 0x41435456;
    g_71019A6F10 = 0x49435456;
    g_71019A6F14 = 0x5844454C;
    g_71019A6F18 = 0x4C414354;
    g_71019A6F1C = 0x54414354;
    g_71019A6F20 = 0x41434D50;
    g_71019A6F24 = 0x49434D50;
    g_71019A6F28.f_0 = 0xF1735348;
    g_71019A6F28.f_4 = 0;
    g_71019A6F28.f_C = 0;
    g_71019A6F3C.f_0 = 0x8E3F9FA5;
    g_71019A6F3C.f_4 = 0;
    g_71019A6F3C.f_C = 0;
    g_71019A6F50.f_0 = 0x12D934F4;
    g_71019A6F50.f_4 = 0;
    g_71019A6F50.f_C = 0;
    g_71019A6F64 = RegisterType(0x11F02C93, (const void*)&F_710080C520,
                                (const void*)&F_710073BD00);  // hot
}
