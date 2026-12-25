// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A33F48 {
    u64 f_0;
    u64 f_8;
    u32 f_10;
    u32 f_14;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A33F68 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A33F84 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A33F98 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A33FAC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_7101A33F48 g_7101A33F48;  // 0x7101A33F48
extern u64a4 g_7101A33F60;  // 0x7101A33F60
extern Obj_7101A33F68 g_7101A33F68;  // 0x7101A33F68
extern u64a4 g_7101A33F7C;  // 0x7101A33F7C
extern Obj_7101A33F84 g_7101A33F84;  // 0x7101A33F84
extern Obj_7101A33F98 g_7101A33F98;  // 0x7101A33F98
extern Obj_7101A33FAC g_7101A33FAC;  // 0x7101A33FAC
extern u32 g_7101A33F0C;  // 0x7101A33F0C
extern u32 g_7101A33F10;  // 0x7101A33F10
extern u32 g_7101A33F14;  // 0x7101A33F14
extern u32 g_7101A33F18;  // 0x7101A33F18
extern u32 g_7101A33F1C;  // 0x7101A33F1C
extern u32 g_7101A33F20;  // 0x7101A33F20
extern u32 g_7101A33F24;  // 0x7101A33F24
extern u32 g_7101A33F28;  // 0x7101A33F28
extern u32 g_7101A33F2C;  // 0x7101A33F2C
extern u32 g_7101A33F30;  // 0x7101A33F30
extern u32 g_7101A33F34;  // 0x7101A33F34
extern u32 g_7101A33F38;  // 0x7101A33F38
extern u32 g_7101A33F3C;  // 0x7101A33F3C
extern u32 g_7101A33F40;  // 0x7101A33F40
extern u32 g_7101A33F44;  // 0x7101A33F44
extern u32 g_7101A33FC0;  // 0x7101A33FC0
extern u32 g_7101A33FC4;  // 0x7101A33FC4
extern f32 g_7101A33FC8;  // 0x7101A33FC8
extern u32 g_7101A33FCC;  // 0x7101A33FCC
extern u32 g_7101A33FD0;  // 0x7101A33FD0
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
extern const u8 g_71013CB294[];  // 0x71013CB294
ENGINE_API void F_71009FC994(void*) __asm__("Fn_71009FC994");
extern u8 g_71017725E0;  // 0x71017725E0

void Init_0126D2A0() {  // 0x710126D2A0
    g_7101A33F0C = 0;
    g_7101A33F10 = 0x54484B41;
    g_7101A33F14 = 0x434F4D50;
    g_7101A33F18 = 0x54454D50;
    g_7101A33F1C = 0;
    g_7101A33F20 = 0x41435456;
    g_7101A33F24 = 0x49435456;
    g_7101A33F28 = 0;
    g_7101A33F2C = 0x41435456;
    g_7101A33F30 = 0x49435456;
    g_7101A33F34 = 0x5844454C;
    g_7101A33F38 = 0x4C414354;
    g_7101A33F3C = 0x54414354;
    g_7101A33F40 = 0x41434D50;
    g_7101A33F44 = 0x49434D50;
    __builtin_memcpy(&g_7101A33F48, g_71013CB294, 20);
    g_7101A33F48.f_14 = 0;
    RegisterExitHandler(F_71009FC994, &g_7101A33F48, &g_71017725E0);
    g_7101A33F60 = 0xFFFFFFFFFFFFFFFF;
    g_7101A33F68.f_0 = 0x69D08E75;
    g_7101A33F68.f_4 = 0;
    g_7101A33F68.f_C = 0;
    g_7101A33F7C = 0xFFFFFFFFFFFFFFFF;
    g_7101A33F84.f_0 = 0xF1735348;
    g_7101A33F84.f_4 = 0;
    g_7101A33F84.f_C = 0;
    g_7101A33F98.f_0 = 0x8E3F9FA5;
    g_7101A33F98.f_4 = 0;
    g_7101A33F98.f_C = 0;
    g_7101A33FAC.f_0 = 0x12D934F4;
    g_7101A33FAC.f_4 = 0;
    g_7101A33FAC.f_C = 0;
    g_7101A33FC0 = 0xE1B0E827;
    g_7101A33FC4 = 0x2546A8E1;
    g_7101A33FC8 = -0.001885012025013566f;
    g_7101A33FCC = 0x9B7FF803;
    g_7101A33FD0 = 0x4F6783D3;
}

