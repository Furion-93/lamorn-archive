// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101AC61DC {
    u64 f_0;
    u64 f_8;
    u32 f_10;
    u32 f_14;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101AC61FC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_7101AC61DC g_7101AC61DC;  // 0x7101AC61DC
extern u64a4 g_7101AC61F4;  // 0x7101AC61F4
extern Obj_7101AC61FC g_7101AC61FC;  // 0x7101AC61FC
extern u32 g_7101AC61A0;  // 0x7101AC61A0
extern u32 g_7101AC61A4;  // 0x7101AC61A4
extern u32 g_7101AC61A8;  // 0x7101AC61A8
extern u32 g_7101AC61AC;  // 0x7101AC61AC
extern u32 g_7101AC61B0;  // 0x7101AC61B0
extern u32 g_7101AC61B4;  // 0x7101AC61B4
extern u32 g_7101AC61B8;  // 0x7101AC61B8
extern u32 g_7101AC61BC;  // 0x7101AC61BC
extern u32 g_7101AC61C0;  // 0x7101AC61C0
extern u32 g_7101AC61C4;  // 0x7101AC61C4
extern u32 g_7101AC61C8;  // 0x7101AC61C8
extern u32 g_7101AC61CC;  // 0x7101AC61CC
extern u32 g_7101AC61D0;  // 0x7101AC61D0
extern u32 g_7101AC61D4;  // 0x7101AC61D4
extern u32 g_7101AC61D8;  // 0x7101AC61D8
extern u32 g_7101AC6210;  // 0x7101AC6210
extern u32 g_7101AC6214;  // 0x7101AC6214
extern u32 g_7101AC6218;  // 0x7101AC6218
extern u32 g_7101AC621C;  // 0x7101AC621C
extern u32 g_7101AC6220;  // 0x7101AC6220
extern u32 g_7101AC6224;  // 0x7101AC6224
extern u32 g_7101AC6228;  // 0x7101AC6228
extern u32 g_7101AC622C;  // 0x7101AC622C
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
const void* F_71001CFE90() __asm__("Fn_71001CFE90");
ENGINE_API void F_71009FC994(void*) __asm__("Fn_71009FC994");
extern u8 g_71017725E0;  // 0x71017725E0

void Init_01368D10() {  // 0x7101368D10
    g_7101AC61A0 = 0;
    g_7101AC61A4 = 0x54484B41;
    g_7101AC61A8 = 0x434F4D50;
    g_7101AC61AC = 0x54454D50;
    g_7101AC61B0 = 0;
    g_7101AC61B4 = 0x41435456;
    g_7101AC61B8 = 0x49435456;
    g_7101AC61BC = 0;
    g_7101AC61C0 = 0x41435456;
    g_7101AC61C4 = 0x49435456;
    g_7101AC61C8 = 0x5844454C;
    g_7101AC61CC = 0x4C414354;
    g_7101AC61D0 = 0x54414354;
    g_7101AC61D4 = 0x41434D50;
    g_7101AC61D8 = 0x49434D50;
    const u8* r_71001CFE90 = (const u8*)F_71001CFE90();
    __builtin_memcpy(&g_7101AC61DC, r_71001CFE90, 20);
    g_7101AC61DC.f_14 = 0;
    RegisterExitHandler(F_71009FC994, &g_7101AC61DC, &g_71017725E0);
    g_7101AC61F4 = 0xFFFFFFFFFFFFFFFF;
    g_7101AC61FC.f_0 = 0x69D08E75;
    g_7101AC61FC.f_4 = 0;
    g_7101AC61FC.f_C = 0;
    g_7101AC6210 = 0x56D28F99;
    g_7101AC6214 = 0x995EC436;
    g_7101AC6218 = 0xCEA3D576;
    g_7101AC621C = 0x9A552147;
    g_7101AC6220 = 0x634D45D2;
    g_7101AC6224 = 0xD82FCD2B;
    g_7101AC6228 = 0x65E8FBF;
    g_7101AC622C = 0xFFFE019;
}

