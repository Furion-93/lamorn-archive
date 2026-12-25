// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101AA3CD4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101AA3CE8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101AA3CFC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101AA3D20 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101AA5958 {
    u64 f_0;
    u64 f_8;
    u32 f_10;
    u32 f_14;
};

extern Obj_7101AA3CD4 g_7101AA3CD4;  // 0x7101AA3CD4
extern Obj_7101AA3CE8 g_7101AA3CE8;  // 0x7101AA3CE8
extern Obj_7101AA3CFC g_7101AA3CFC;  // 0x7101AA3CFC
extern u64a4 g_7101AA3D10;  // 0x7101AA3D10
extern u64a4 g_7101AA3D18;  // 0x7101AA3D18
extern Obj_7101AA3D20 g_7101AA3D20;  // 0x7101AA3D20
extern Obj_7101AA5958 g_7101AA5958;  // 0x7101AA5958
extern u32 g_7101AA3C98;  // 0x7101AA3C98
extern u32 g_7101AA3C9C;  // 0x7101AA3C9C
extern u32 g_7101AA3CA0;  // 0x7101AA3CA0
extern u32 g_7101AA3CA4;  // 0x7101AA3CA4
extern u32 g_7101AA3CA8;  // 0x7101AA3CA8
extern u32 g_7101AA3CAC;  // 0x7101AA3CAC
extern u32 g_7101AA3CB0;  // 0x7101AA3CB0
extern u32 g_7101AA3CB4;  // 0x7101AA3CB4
extern u32 g_7101AA3CB8;  // 0x7101AA3CB8
extern u32 g_7101AA3CBC;  // 0x7101AA3CBC
extern u32 g_7101AA3CC0;  // 0x7101AA3CC0
extern u32 g_7101AA3CC4;  // 0x7101AA3CC4
extern u32 g_7101AA3CC8;  // 0x7101AA3CC8
extern u32 g_7101AA3CCC;  // 0x7101AA3CCC
extern u32 g_7101AA3CD0;  // 0x7101AA3CD0
extern u32 g_7101AA3D34;  // 0x7101AA3D34
extern u32 g_7101AA5970;  // 0x7101AA5970
extern u32 g_7101AA5974;  // 0x7101AA5974
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
const void* F_71001CFE90() __asm__("Fn_71001CFE90");
ENGINE_API void F_71009FC994(void*) __asm__("Fn_71009FC994");
extern u8 g_71017725E0;  // 0x71017725E0

void Init_013395B0() {  // 0x71013395B0
    g_7101AA3C98 = 0;
    g_7101AA3C9C = 0x54484B41;
    g_7101AA3CA0 = 0x434F4D50;
    g_7101AA3CA4 = 0x54454D50;
    g_7101AA3CA8 = 0;
    g_7101AA3CAC = 0x41435456;
    g_7101AA3CB0 = 0x49435456;
    g_7101AA3CB4 = 0;
    g_7101AA3CB8 = 0x41435456;
    g_7101AA3CBC = 0x49435456;
    g_7101AA3CC0 = 0x5844454C;
    g_7101AA3CC4 = 0x4C414354;
    g_7101AA3CC8 = 0x54414354;
    g_7101AA3CCC = 0x41434D50;
    g_7101AA3CD0 = 0x49434D50;
    g_7101AA3CD4.f_0 = 0xF1735348;
    g_7101AA3CD4.f_4 = 0;
    g_7101AA3CD4.f_C = 0;
    g_7101AA3CE8.f_0 = 0x8E3F9FA5;
    g_7101AA3CE8.f_4 = 0;
    g_7101AA3CE8.f_C = 0;
    g_7101AA3CFC.f_0 = 0x12D934F4;
    g_7101AA3CFC.f_4 = 0;
    g_7101AA3CFC.f_C = 0;
    g_7101AA3D10 = 0xFFFFFFFFFFFFFFFF;
    g_7101AA3D18 = 0xFFFFFFFFFFFFFFFF;
    g_7101AA3D20.f_0 = 0x69D08E75;
    g_7101AA3D20.f_4 = 0;
    g_7101AA3D20.f_C = 0;
    g_7101AA3D34 = 0;
    const u8* r_71001CFE90 = (const u8*)F_71001CFE90();
    __builtin_memcpy(&g_7101AA5958, r_71001CFE90, 20);
    g_7101AA5958.f_14 = 0;
    RegisterExitHandler(F_71009FC994, &g_7101AA5958, &g_71017725E0);
    g_7101AA5970 = 0xD96E51C3;
    g_7101AA5974 = 0xAF664FCA;
}

