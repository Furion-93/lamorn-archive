// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A3B9D0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A3B9E4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A3B9F8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A3D638 {
    u64 f_0;
    u64 f_8;
    u32 f_10;
    u32 f_14;
};

extern Obj_7101A3B9D0 g_7101A3B9D0;  // 0x7101A3B9D0
extern Obj_7101A3B9E4 g_7101A3B9E4;  // 0x7101A3B9E4
extern Obj_7101A3B9F8 g_7101A3B9F8;  // 0x7101A3B9F8
extern u64a4 g_7101A3BA0C;  // 0x7101A3BA0C
extern Obj_7101A3D638 g_7101A3D638;  // 0x7101A3D638
extern u32 g_7101A3B994;  // 0x7101A3B994
extern u32 g_7101A3B998;  // 0x7101A3B998
extern u32 g_7101A3B99C;  // 0x7101A3B99C
extern u32 g_7101A3B9A0;  // 0x7101A3B9A0
extern u32 g_7101A3B9A4;  // 0x7101A3B9A4
extern u32 g_7101A3B9A8;  // 0x7101A3B9A8
extern u32 g_7101A3B9AC;  // 0x7101A3B9AC
extern u32 g_7101A3B9B0;  // 0x7101A3B9B0
extern u32 g_7101A3B9B4;  // 0x7101A3B9B4
extern u32 g_7101A3B9B8;  // 0x7101A3B9B8
extern u32 g_7101A3B9BC;  // 0x7101A3B9BC
extern u32 g_7101A3B9C0;  // 0x7101A3B9C0
extern u32 g_7101A3B9C4;  // 0x7101A3B9C4
extern u32 g_7101A3B9C8;  // 0x7101A3B9C8
extern u32 g_7101A3B9CC;  // 0x7101A3B9CC
extern u32 g_7101A3BA14;  // 0x7101A3BA14
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
const void* F_71001CFE90() __asm__("Fn_71001CFE90");
ENGINE_API void F_71009FC994(void*) __asm__("Fn_71009FC994");
extern u8 g_71017725E0;  // 0x71017725E0

void Init_0127C930() {  // 0x710127C930
    g_7101A3B994 = 0;
    g_7101A3B998 = 0x54484B41;
    g_7101A3B99C = 0x434F4D50;
    g_7101A3B9A0 = 0x54454D50;
    g_7101A3B9A4 = 0;
    g_7101A3B9A8 = 0x41435456;
    g_7101A3B9AC = 0x49435456;
    g_7101A3B9B0 = 0;
    g_7101A3B9B4 = 0x41435456;
    g_7101A3B9B8 = 0x49435456;
    g_7101A3B9BC = 0x5844454C;
    g_7101A3B9C0 = 0x4C414354;
    g_7101A3B9C4 = 0x54414354;
    g_7101A3B9C8 = 0x41434D50;
    g_7101A3B9CC = 0x49434D50;
    g_7101A3B9D0.f_0 = 0xF1735348;
    g_7101A3B9D0.f_4 = 0;
    g_7101A3B9D0.f_C = 0;
    g_7101A3B9E4.f_0 = 0x8E3F9FA5;
    g_7101A3B9E4.f_4 = 0;
    g_7101A3B9E4.f_C = 0;
    g_7101A3B9F8.f_0 = 0x12D934F4;
    g_7101A3B9F8.f_4 = 0;
    g_7101A3B9F8.f_C = 0;
    g_7101A3BA0C = 0xFFFFFFFFFFFFFFFF;
    g_7101A3BA14 = 0;
    const u8* r_71001CFE90 = (const u8*)F_71001CFE90();
    __builtin_memcpy(&g_7101A3D638, r_71001CFE90, 20);
    g_7101A3D638.f_14 = 0;
    RegisterExitHandler(F_71009FC994, &g_7101A3D638, &g_71017725E0);
}

