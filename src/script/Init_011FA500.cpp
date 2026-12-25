// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019D5A80 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019D5A94 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019D5AA8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019D76E8 {
    u64 f_0;
    u64 f_8;
    u32 f_10;
    u32 f_14;
};

extern Obj_71019D5A80 g_71019D5A80;  // 0x71019D5A80
extern Obj_71019D5A94 g_71019D5A94;  // 0x71019D5A94
extern Obj_71019D5AA8 g_71019D5AA8;  // 0x71019D5AA8
extern u64a4 g_71019D5ABC;  // 0x71019D5ABC
extern Obj_71019D76E8 g_71019D76E8;  // 0x71019D76E8
extern u32 g_71019D5A44;  // 0x71019D5A44
extern u32 g_71019D5A48;  // 0x71019D5A48
extern u32 g_71019D5A4C;  // 0x71019D5A4C
extern u32 g_71019D5A50;  // 0x71019D5A50
extern u32 g_71019D5A54;  // 0x71019D5A54
extern u32 g_71019D5A58;  // 0x71019D5A58
extern u32 g_71019D5A5C;  // 0x71019D5A5C
extern u32 g_71019D5A60;  // 0x71019D5A60
extern u32 g_71019D5A64;  // 0x71019D5A64
extern u32 g_71019D5A68;  // 0x71019D5A68
extern u32 g_71019D5A6C;  // 0x71019D5A6C
extern u32 g_71019D5A70;  // 0x71019D5A70
extern u32 g_71019D5A74;  // 0x71019D5A74
extern u32 g_71019D5A78;  // 0x71019D5A78
extern u32 g_71019D5A7C;  // 0x71019D5A7C
extern u32 g_71019D5AC4;  // 0x71019D5AC4
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
const void* F_71001CFE90() __asm__("Fn_71001CFE90");
ENGINE_API void F_71009FC994(void*) __asm__("Fn_71009FC994");
extern u8 g_71017725E0;  // 0x71017725E0

void Init_011FA500() {  // 0x71011FA500
    g_71019D5A44 = 0;
    g_71019D5A48 = 0x54484B41;
    g_71019D5A4C = 0x434F4D50;
    g_71019D5A50 = 0x54454D50;
    g_71019D5A54 = 0;
    g_71019D5A58 = 0x41435456;
    g_71019D5A5C = 0x49435456;
    g_71019D5A60 = 0;
    g_71019D5A64 = 0x41435456;
    g_71019D5A68 = 0x49435456;
    g_71019D5A6C = 0x5844454C;
    g_71019D5A70 = 0x4C414354;
    g_71019D5A74 = 0x54414354;
    g_71019D5A78 = 0x41434D50;
    g_71019D5A7C = 0x49434D50;
    g_71019D5A80.f_0 = 0xF1735348;
    g_71019D5A80.f_4 = 0;
    g_71019D5A80.f_C = 0;
    g_71019D5A94.f_0 = 0x8E3F9FA5;
    g_71019D5A94.f_4 = 0;
    g_71019D5A94.f_C = 0;
    g_71019D5AA8.f_0 = 0x12D934F4;
    g_71019D5AA8.f_4 = 0;
    g_71019D5AA8.f_C = 0;
    g_71019D5ABC = 0xFFFFFFFFFFFFFFFF;
    g_71019D5AC4 = 0;
    const u8* r_71001CFE90 = (const u8*)F_71001CFE90();
    __builtin_memcpy(&g_71019D76E8, r_71001CFE90, 20);
    g_71019D76E8.f_14 = 0;
    RegisterExitHandler(F_71009FC994, &g_71019D76E8, &g_71017725E0);
}

