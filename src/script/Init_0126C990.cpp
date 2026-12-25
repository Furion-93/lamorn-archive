// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A33EF4 {
    u64 f_0;
    u64 f_8;
    u32 f_10;
    u32 f_14;
};

extern Obj_7101A33EF4 g_7101A33EF4;  // 0x7101A33EF4
extern u32 g_7101A33EB8;  // 0x7101A33EB8
extern u32 g_7101A33EBC;  // 0x7101A33EBC
extern u32 g_7101A33EC0;  // 0x7101A33EC0
extern u32 g_7101A33EC4;  // 0x7101A33EC4
extern u32 g_7101A33EC8;  // 0x7101A33EC8
extern u32 g_7101A33ECC;  // 0x7101A33ECC
extern u32 g_7101A33ED0;  // 0x7101A33ED0
extern u32 g_7101A33ED4;  // 0x7101A33ED4
extern u32 g_7101A33ED8;  // 0x7101A33ED8
extern u32 g_7101A33EDC;  // 0x7101A33EDC
extern u32 g_7101A33EE0;  // 0x7101A33EE0
extern u32 g_7101A33EE4;  // 0x7101A33EE4
extern u32 g_7101A33EE8;  // 0x7101A33EE8
extern u32 g_7101A33EEC;  // 0x7101A33EEC
extern u32 g_7101A33EF0;  // 0x7101A33EF0
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
const void* F_71001CFE90() __asm__("Fn_71001CFE90");
ENGINE_API void F_71009FC994(void*) __asm__("Fn_71009FC994");
extern u8 g_71017725E0;  // 0x71017725E0

void Init_0126C990() {  // 0x710126C990
    g_7101A33EB8 = 0;
    g_7101A33EBC = 0x54484B41;
    g_7101A33EC0 = 0x434F4D50;
    g_7101A33EC4 = 0x54454D50;
    g_7101A33EC8 = 0;
    g_7101A33ECC = 0x41435456;
    g_7101A33ED0 = 0x49435456;
    g_7101A33ED4 = 0;
    g_7101A33ED8 = 0x41435456;
    g_7101A33EDC = 0x49435456;
    g_7101A33EE0 = 0x5844454C;
    g_7101A33EE4 = 0x4C414354;
    g_7101A33EE8 = 0x54414354;
    g_7101A33EEC = 0x41434D50;
    g_7101A33EF0 = 0x49434D50;
    const u8* r_71001CFE90 = (const u8*)F_71001CFE90();
    __builtin_memcpy(&g_7101A33EF4, r_71001CFE90, 20);
    g_7101A33EF4.f_14 = 0;
    RegisterExitHandler(F_71009FC994, &g_7101A33EF4, &g_71017725E0);
}

