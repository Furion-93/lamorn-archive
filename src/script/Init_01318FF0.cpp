// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A986CC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A986E0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A986F4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A98708 {
    u64 f_0;
    u64 f_8;
    u32 f_10;
    u32 f_14;
};

extern Obj_7101A986CC g_7101A986CC;  // 0x7101A986CC
extern Obj_7101A986E0 g_7101A986E0;  // 0x7101A986E0
extern Obj_7101A986F4 g_7101A986F4;  // 0x7101A986F4
extern Obj_7101A98708 g_7101A98708;  // 0x7101A98708
extern u32 g_7101A98690;  // 0x7101A98690
extern u32 g_7101A98694;  // 0x7101A98694
extern u32 g_7101A98698;  // 0x7101A98698
extern u32 g_7101A9869C;  // 0x7101A9869C
extern u32 g_7101A986A0;  // 0x7101A986A0
extern u32 g_7101A986A4;  // 0x7101A986A4
extern u32 g_7101A986A8;  // 0x7101A986A8
extern u32 g_7101A986AC;  // 0x7101A986AC
extern u32 g_7101A986B0;  // 0x7101A986B0
extern u32 g_7101A986B4;  // 0x7101A986B4
extern u32 g_7101A986B8;  // 0x7101A986B8
extern u32 g_7101A986BC;  // 0x7101A986BC
extern u32 g_7101A986C0;  // 0x7101A986C0
extern u32 g_7101A986C4;  // 0x7101A986C4
extern u32 g_7101A986C8;  // 0x7101A986C8
extern bool g_7101A98720;  // 0x7101A98720
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
const void* F_71001CFE90() __asm__("Fn_71001CFE90");
ENGINE_API void F_71009FC994(void*) __asm__("Fn_71009FC994");
extern u8 g_71017725E0;  // 0x71017725E0
void F_7100996150(void*) __asm__("Fn_7100996150");
void F_71009C3A20(void*) __asm__("Fn_71009C3A20");

// 0x7101318FF0
void Init_01318FF0() {
    g_7101A98690 = 0;
    g_7101A98694 = 0x54484B41;
    g_7101A98698 = 0x434F4D50;
    g_7101A9869C = 0x54454D50;
    g_7101A986A0 = 0;
    g_7101A986A4 = 0x41435456;
    g_7101A986A8 = 0x49435456;
    g_7101A986AC = 0;
    g_7101A986B0 = 0x41435456;
    g_7101A986B4 = 0x49435456;
    g_7101A986B8 = 0x5844454C;
    g_7101A986BC = 0x4C414354;
    g_7101A986C0 = 0x54414354;
    g_7101A986C4 = 0x41434D50;
    g_7101A986C8 = 0x49434D50;
    g_7101A986CC.f_0 = 0xF1735348;
    g_7101A986CC.f_4 = 0;
    g_7101A986CC.f_C = 0;
    g_7101A986E0.f_0 = 0x8E3F9FA5;
    g_7101A986E0.f_4 = 0;
    g_7101A986E0.f_C = 0;
    g_7101A986F4.f_0 = 0x12D934F4;
    g_7101A986F4.f_4 = 0;
    g_7101A986F4.f_C = 0;
    const u8* r_71001CFE90 = (const u8*)F_71001CFE90();
    __builtin_memcpy(&g_7101A98708, r_71001CFE90, 20);
    g_7101A98708.f_14 = 0;
    RegisterExitHandler(F_71009FC994, &g_7101A98708, &g_71017725E0);
    g_7101A98720 = RegisterLocalType(0x9BCEE9DC, (const void*)&F_7100996150,
                                     (const void*)&F_71009C3A20);  // hot
}
