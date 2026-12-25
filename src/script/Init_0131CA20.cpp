// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A988D4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A988E8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A988FC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A98910 {
    u64 f_0;
    u64 f_8;
    u32 f_10;
    u32 f_14;
};

extern u64a4 g_7101A988C4;  // 0x7101A988C4
extern u64a4 g_7101A988CC;  // 0x7101A988CC
extern Obj_7101A988D4 g_7101A988D4;  // 0x7101A988D4
extern Obj_7101A988E8 g_7101A988E8;  // 0x7101A988E8
extern Obj_7101A988FC g_7101A988FC;  // 0x7101A988FC
extern Obj_7101A98910 g_7101A98910;  // 0x7101A98910
extern u32 g_7101A98888;  // 0x7101A98888
extern u32 g_7101A9888C;  // 0x7101A9888C
extern u32 g_7101A98890;  // 0x7101A98890
extern u32 g_7101A98894;  // 0x7101A98894
extern u32 g_7101A98898;  // 0x7101A98898
extern u32 g_7101A9889C;  // 0x7101A9889C
extern u32 g_7101A988A0;  // 0x7101A988A0
extern u32 g_7101A988A4;  // 0x7101A988A4
extern u32 g_7101A988A8;  // 0x7101A988A8
extern u32 g_7101A988AC;  // 0x7101A988AC
extern u32 g_7101A988B0;  // 0x7101A988B0
extern u32 g_7101A988B4;  // 0x7101A988B4
extern u32 g_7101A988B8;  // 0x7101A988B8
extern u32 g_7101A988BC;  // 0x7101A988BC
extern u32 g_7101A988C0;  // 0x7101A988C0
extern bool g_7101A98928;  // 0x7101A98928
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
const void* F_71001CFE90() __asm__("Fn_71001CFE90");
ENGINE_API void F_71009FC994(void*) __asm__("Fn_71009FC994");
extern u8 g_71017725E0;  // 0x71017725E0
void F_7100AF86C0(void*) __asm__("Fn_7100AF86C0");
void F_7100B10FE0(void*) __asm__("Fn_7100B10FE0");

// 0x710131CA20
void Init_0131CA20() {
    g_7101A98888 = 0;
    g_7101A9888C = 0x54484B41;
    g_7101A98890 = 0x434F4D50;
    g_7101A98894 = 0x54454D50;
    g_7101A98898 = 0;
    g_7101A9889C = 0x41435456;
    g_7101A988A0 = 0x49435456;
    g_7101A988A4 = 0;
    g_7101A988A8 = 0x41435456;
    g_7101A988AC = 0x49435456;
    g_7101A988B0 = 0x5844454C;
    g_7101A988B4 = 0x4C414354;
    g_7101A988B8 = 0x54414354;
    g_7101A988BC = 0x41434D50;
    g_7101A988C0 = 0x49434D50;
    g_7101A988C4 = 0xFFFFFFFFFFFFFFFF;
    g_7101A988CC = 0xFFFFFFFFFFFFFFFF;
    g_7101A988D4.f_C = 0;
    g_7101A988D4.f_0 = 0xF1735348;
    g_7101A988D4.f_4 = 0;
    g_7101A988E8.f_0 = 0x8E3F9FA5;
    g_7101A988E8.f_4 = 0;
    g_7101A988E8.f_C = 0;
    g_7101A988FC.f_0 = 0x12D934F4;
    g_7101A988FC.f_4 = 0;
    g_7101A988FC.f_C = 0;
    const u8* r_71001CFE90 = (const u8*)F_71001CFE90();
    __builtin_memcpy(&g_7101A98910, r_71001CFE90, 20);
    g_7101A98910.f_14 = 0;
    RegisterExitHandler(F_71009FC994, &g_7101A98910, &g_71017725E0);
    g_7101A98928 = RegisterLocalType(0xD1604A05, (const void*)&F_7100AF86C0,
                                     (const void*)&F_7100B10FE0);  // hot
}
