// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A8EE1C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A8EE30 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A8EE44 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_7101A8EE1C g_7101A8EE1C;  // 0x7101A8EE1C
extern Obj_7101A8EE30 g_7101A8EE30;  // 0x7101A8EE30
extern Obj_7101A8EE44 g_7101A8EE44;  // 0x7101A8EE44
extern u64a4 g_7101A8EE58;  // 0x7101A8EE58
extern u32 g_7101A8EDE0;  // 0x7101A8EDE0
extern u32 g_7101A8EDE4;  // 0x7101A8EDE4
extern u32 g_7101A8EDE8;  // 0x7101A8EDE8
extern u32 g_7101A8EDEC;  // 0x7101A8EDEC
extern u32 g_7101A8EDF0;  // 0x7101A8EDF0
extern u32 g_7101A8EDF4;  // 0x7101A8EDF4
extern u32 g_7101A8EDF8;  // 0x7101A8EDF8
extern u32 g_7101A8EDFC;  // 0x7101A8EDFC
extern u32 g_7101A8EE00;  // 0x7101A8EE00
extern u32 g_7101A8EE04;  // 0x7101A8EE04
extern u32 g_7101A8EE08;  // 0x7101A8EE08
extern u32 g_7101A8EE0C;  // 0x7101A8EE0C
extern u32 g_7101A8EE10;  // 0x7101A8EE10
extern u32 g_7101A8EE14;  // 0x7101A8EE14
extern u32 g_7101A8EE18;  // 0x7101A8EE18
extern bool g_7101A8EE60;  // 0x7101A8EE60
void F_7100AC7860(void*) __asm__("Fn_7100AC7860");
void F_7100AE8650(void*) __asm__("Fn_7100AE8650");

// 0x71013073C0
void Init_013073C0() {
    g_7101A8EDE0 = 0;
    g_7101A8EDE4 = 0x54484B41;
    g_7101A8EDE8 = 0x434F4D50;
    g_7101A8EDEC = 0x54454D50;
    g_7101A8EDF0 = 0;
    g_7101A8EDF4 = 0x41435456;
    g_7101A8EDF8 = 0x49435456;
    g_7101A8EDFC = 0;
    g_7101A8EE00 = 0x41435456;
    g_7101A8EE04 = 0x49435456;
    g_7101A8EE08 = 0x5844454C;
    g_7101A8EE0C = 0x4C414354;
    g_7101A8EE10 = 0x54414354;
    g_7101A8EE14 = 0x41434D50;
    g_7101A8EE18 = 0x49434D50;
    g_7101A8EE1C.f_0 = 0xF1735348;
    g_7101A8EE1C.f_4 = 0;
    g_7101A8EE1C.f_C = 0;
    g_7101A8EE30.f_0 = 0x8E3F9FA5;
    g_7101A8EE30.f_4 = 0;
    g_7101A8EE30.f_C = 0;
    g_7101A8EE44.f_0 = 0x12D934F4;
    g_7101A8EE44.f_4 = 0;
    g_7101A8EE44.f_C = 0;
    g_7101A8EE58 = 0xFFFFFFFFFFFFFFFF;
    g_7101A8EE60 = RegisterLocalType(0x440D2BEC, (const void*)&F_7100AC7860,
                                     (const void*)&F_7100AE8650);  // hot
}
