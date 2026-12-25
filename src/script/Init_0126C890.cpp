// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A33EA0 {
    u64 f_0;
    u64 f_8;
    u32 f_10;
    u32 f_14;
};

extern Obj_7101A33EA0 g_7101A33EA0;  // 0x7101A33EA0
extern u32 g_7101A33E64;  // 0x7101A33E64
extern u32 g_7101A33E68;  // 0x7101A33E68
extern u32 g_7101A33E6C;  // 0x7101A33E6C
extern u32 g_7101A33E70;  // 0x7101A33E70
extern u32 g_7101A33E74;  // 0x7101A33E74
extern u32 g_7101A33E78;  // 0x7101A33E78
extern u32 g_7101A33E7C;  // 0x7101A33E7C
extern u32 g_7101A33E80;  // 0x7101A33E80
extern u32 g_7101A33E84;  // 0x7101A33E84
extern u32 g_7101A33E88;  // 0x7101A33E88
extern u32 g_7101A33E8C;  // 0x7101A33E8C
extern u32 g_7101A33E90;  // 0x7101A33E90
extern u32 g_7101A33E94;  // 0x7101A33E94
extern u32 g_7101A33E98;  // 0x7101A33E98
extern u32 g_7101A33E9C;  // 0x7101A33E9C
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
const void* F_71001CFE90() __asm__("Fn_71001CFE90");
ENGINE_API void F_71009FC994(void*) __asm__("Fn_71009FC994");
extern u8 g_71017725E0;  // 0x71017725E0

void Init_0126C890() {  // 0x710126C890
    g_7101A33E64 = 0;
    g_7101A33E68 = 0x54484B41;
    g_7101A33E6C = 0x434F4D50;
    g_7101A33E70 = 0x54454D50;
    g_7101A33E74 = 0;
    g_7101A33E78 = 0x41435456;
    g_7101A33E7C = 0x49435456;
    g_7101A33E80 = 0;
    g_7101A33E84 = 0x41435456;
    g_7101A33E88 = 0x49435456;
    g_7101A33E8C = 0x5844454C;
    g_7101A33E90 = 0x4C414354;
    g_7101A33E94 = 0x54414354;
    g_7101A33E98 = 0x41434D50;
    g_7101A33E9C = 0x49434D50;
    const u8* r_71001CFE90 = (const u8*)F_71001CFE90();
    __builtin_memcpy(&g_7101A33EA0, r_71001CFE90, 20);
    g_7101A33EA0.f_14 = 0;
    RegisterExitHandler(F_71009FC994, &g_7101A33EA0, &g_71017725E0);
}

