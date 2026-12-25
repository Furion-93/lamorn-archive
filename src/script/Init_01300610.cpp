// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A8AFFC {
    u64 f_0;
    u64 f_8;
    u32 f_10;
    u32 f_14;
};

extern Obj_7101A8AFFC g_7101A8AFFC;  // 0x7101A8AFFC
extern u32 g_7101A8AFC0;  // 0x7101A8AFC0
extern u32 g_7101A8AFC4;  // 0x7101A8AFC4
extern u32 g_7101A8AFC8;  // 0x7101A8AFC8
extern u32 g_7101A8AFCC;  // 0x7101A8AFCC
extern u32 g_7101A8AFD0;  // 0x7101A8AFD0
extern u32 g_7101A8AFD4;  // 0x7101A8AFD4
extern u32 g_7101A8AFD8;  // 0x7101A8AFD8
extern u32 g_7101A8AFDC;  // 0x7101A8AFDC
extern u32 g_7101A8AFE0;  // 0x7101A8AFE0
extern u32 g_7101A8AFE4;  // 0x7101A8AFE4
extern u32 g_7101A8AFE8;  // 0x7101A8AFE8
extern u32 g_7101A8AFEC;  // 0x7101A8AFEC
extern u32 g_7101A8AFF0;  // 0x7101A8AFF0
extern u32 g_7101A8AFF4;  // 0x7101A8AFF4
extern u32 g_7101A8AFF8;  // 0x7101A8AFF8
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
const void* F_71001CFE90() __asm__("Fn_71001CFE90");
ENGINE_API void F_71009FC994(void*) __asm__("Fn_71009FC994");
extern u8 g_71017725E0;  // 0x71017725E0

void Init_01300610() {  // 0x7101300610
    g_7101A8AFC0 = 0;
    g_7101A8AFC4 = 0x54484B41;
    g_7101A8AFC8 = 0x434F4D50;
    g_7101A8AFCC = 0x54454D50;
    g_7101A8AFD0 = 0;
    g_7101A8AFD4 = 0x41435456;
    g_7101A8AFD8 = 0x49435456;
    g_7101A8AFDC = 0;
    g_7101A8AFE0 = 0x41435456;
    g_7101A8AFE4 = 0x49435456;
    g_7101A8AFE8 = 0x5844454C;
    g_7101A8AFEC = 0x4C414354;
    g_7101A8AFF0 = 0x54414354;
    g_7101A8AFF4 = 0x41434D50;
    g_7101A8AFF8 = 0x49434D50;
    const u8* r_71001CFE90 = (const u8*)F_71001CFE90();
    __builtin_memcpy(&g_7101A8AFFC, r_71001CFE90, 20);
    g_7101A8AFFC.f_14 = 0;
    RegisterExitHandler(F_71009FC994, &g_7101A8AFFC, &g_71017725E0);
}

