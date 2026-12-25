// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A8AF58 {
    u64 f_0;
    u64 f_8;
    u32 f_10;
    u32 f_14;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A8AF80 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A8AF94 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A8AFA8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_7101A8AF58 g_7101A8AF58;  // 0x7101A8AF58
extern u64a4 g_7101A8AF70;  // 0x7101A8AF70
extern u64a4 g_7101A8AF78;  // 0x7101A8AF78
extern Obj_7101A8AF80 g_7101A8AF80;  // 0x7101A8AF80
extern Obj_7101A8AF94 g_7101A8AF94;  // 0x7101A8AF94
extern Obj_7101A8AFA8 g_7101A8AFA8;  // 0x7101A8AFA8
extern u32 g_7101A8AF1C;  // 0x7101A8AF1C
extern u32 g_7101A8AF20;  // 0x7101A8AF20
extern u32 g_7101A8AF24;  // 0x7101A8AF24
extern u32 g_7101A8AF28;  // 0x7101A8AF28
extern u32 g_7101A8AF2C;  // 0x7101A8AF2C
extern u32 g_7101A8AF30;  // 0x7101A8AF30
extern u32 g_7101A8AF34;  // 0x7101A8AF34
extern u32 g_7101A8AF38;  // 0x7101A8AF38
extern u32 g_7101A8AF3C;  // 0x7101A8AF3C
extern u32 g_7101A8AF40;  // 0x7101A8AF40
extern u32 g_7101A8AF44;  // 0x7101A8AF44
extern u32 g_7101A8AF48;  // 0x7101A8AF48
extern u32 g_7101A8AF4C;  // 0x7101A8AF4C
extern u32 g_7101A8AF50;  // 0x7101A8AF50
extern u32 g_7101A8AF54;  // 0x7101A8AF54
extern bool g_7101A8AFBC;  // 0x7101A8AFBC
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
const void* F_71001CFE90() __asm__("Fn_71001CFE90");
ENGINE_API void F_71009FC994(void*) __asm__("Fn_71009FC994");
extern u8 g_71017725E0;  // 0x71017725E0
void F_71009F30A0(void*) __asm__("Fn_71009F30A0");
void F_7100A19590(void*) __asm__("Fn_7100A19590");

// 0x71013003D0
void Init_013003D0() {
    g_7101A8AF1C = 0;
    g_7101A8AF20 = 0x54484B41;
    g_7101A8AF24 = 0x434F4D50;
    g_7101A8AF28 = 0x54454D50;
    g_7101A8AF2C = 0;
    g_7101A8AF30 = 0x41435456;
    g_7101A8AF34 = 0x49435456;
    g_7101A8AF38 = 0;
    g_7101A8AF3C = 0x41435456;
    g_7101A8AF40 = 0x49435456;
    g_7101A8AF44 = 0x5844454C;
    g_7101A8AF48 = 0x4C414354;
    g_7101A8AF4C = 0x54414354;
    g_7101A8AF50 = 0x41434D50;
    g_7101A8AF54 = 0x49434D50;
    const u8* r_71001CFE90 = (const u8*)F_71001CFE90();
    __builtin_memcpy(&g_7101A8AF58, r_71001CFE90, 20);
    g_7101A8AF58.f_14 = 0;
    RegisterExitHandler(F_71009FC994, &g_7101A8AF58, &g_71017725E0);
    g_7101A8AF70 = 0xFFFFFFFFFFFFFFFF;
    g_7101A8AF78 = 0xFFFFFFFFFFFFFFFF;
    g_7101A8AF80.f_0 = 0xF1735348;
    g_7101A8AF80.f_4 = 0;
    g_7101A8AF80.f_C = 0;
    g_7101A8AF94.f_0 = 0x8E3F9FA5;
    g_7101A8AF94.f_4 = 0;
    g_7101A8AF94.f_C = 0;
    g_7101A8AFA8.f_0 = 0x12D934F4;
    g_7101A8AFA8.f_4 = 0;
    g_7101A8AFA8.f_C = 0;
    g_7101A8AFBC = RegisterLocalType(0x11D1B8CF, (const void*)&F_71009F30A0,
                                     (const void*)&F_7100A19590);  // hot
}
