// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A71F34 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A71F48 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A71F5C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_7101A71F34 g_7101A71F34;  // 0x7101A71F34
extern Obj_7101A71F48 g_7101A71F48;  // 0x7101A71F48
extern Obj_7101A71F5C g_7101A71F5C;  // 0x7101A71F5C
extern u64a4 g_7101A71F70;  // 0x7101A71F70
extern u32 g_7101A71EF8;  // 0x7101A71EF8
extern u32 g_7101A71EFC;  // 0x7101A71EFC
extern u32 g_7101A71F00;  // 0x7101A71F00
extern u32 g_7101A71F04;  // 0x7101A71F04
extern u32 g_7101A71F08;  // 0x7101A71F08
extern u32 g_7101A71F0C;  // 0x7101A71F0C
extern u32 g_7101A71F10;  // 0x7101A71F10
extern u32 g_7101A71F14;  // 0x7101A71F14
extern u32 g_7101A71F18;  // 0x7101A71F18
extern u32 g_7101A71F1C;  // 0x7101A71F1C
extern u32 g_7101A71F20;  // 0x7101A71F20
extern u32 g_7101A71F24;  // 0x7101A71F24
extern u32 g_7101A71F28;  // 0x7101A71F28
extern u32 g_7101A71F2C;  // 0x7101A71F2C
extern u32 g_7101A71F30;  // 0x7101A71F30
extern bool g_7101A71F78;  // 0x7101A71F78
void F_71007459D0(void*) __asm__("Fn_71007459D0");
void F_7100659CF0(void*) __asm__("Fn_7100659CF0");

// 0x71012B8CA0
void Init_012B8CA0() {
    g_7101A71EF8 = 0;
    g_7101A71EFC = 0x54484B41;
    g_7101A71F00 = 0x434F4D50;
    g_7101A71F04 = 0x54454D50;
    g_7101A71F08 = 0;
    g_7101A71F0C = 0x41435456;
    g_7101A71F10 = 0x49435456;
    g_7101A71F14 = 0;
    g_7101A71F18 = 0x41435456;
    g_7101A71F1C = 0x49435456;
    g_7101A71F20 = 0x5844454C;
    g_7101A71F24 = 0x4C414354;
    g_7101A71F28 = 0x54414354;
    g_7101A71F2C = 0x41434D50;
    g_7101A71F30 = 0x49434D50;
    g_7101A71F34.f_0 = 0xF1735348;
    g_7101A71F34.f_4 = 0;
    g_7101A71F34.f_C = 0;
    g_7101A71F48.f_0 = 0x8E3F9FA5;
    g_7101A71F48.f_4 = 0;
    g_7101A71F48.f_C = 0;
    g_7101A71F5C.f_0 = 0x12D934F4;
    g_7101A71F5C.f_4 = 0;
    g_7101A71F5C.f_C = 0;
    g_7101A71F70 = 0xFFFFFFFFFFFFFFFF;
    g_7101A71F78 = RegisterLocalType(0x8870E939, (const void*)&F_71007459D0,
                                     (const void*)&F_7100659CF0);  // hot
}
