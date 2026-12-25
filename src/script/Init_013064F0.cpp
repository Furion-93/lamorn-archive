// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A8ED64 {
    u64 f_0;
    u64 f_8;
    u32 f_10;
    u32 f_14;
};

extern Obj_7101A8ED64 g_7101A8ED64;  // 0x7101A8ED64
extern u32 g_7101A8ED28;  // 0x7101A8ED28
extern u32 g_7101A8ED2C;  // 0x7101A8ED2C
extern u32 g_7101A8ED30;  // 0x7101A8ED30
extern u32 g_7101A8ED34;  // 0x7101A8ED34
extern u32 g_7101A8ED38;  // 0x7101A8ED38
extern u32 g_7101A8ED3C;  // 0x7101A8ED3C
extern u32 g_7101A8ED40;  // 0x7101A8ED40
extern u32 g_7101A8ED44;  // 0x7101A8ED44
extern u32 g_7101A8ED48;  // 0x7101A8ED48
extern u32 g_7101A8ED4C;  // 0x7101A8ED4C
extern u32 g_7101A8ED50;  // 0x7101A8ED50
extern u32 g_7101A8ED54;  // 0x7101A8ED54
extern u32 g_7101A8ED58;  // 0x7101A8ED58
extern u32 g_7101A8ED5C;  // 0x7101A8ED5C
extern u32 g_7101A8ED60;  // 0x7101A8ED60
extern bool g_7101A8ED7C;  // 0x7101A8ED7C
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
const void* F_71001CFE90() __asm__("Fn_71001CFE90");
ENGINE_API void F_71009FC994(void*) __asm__("Fn_71009FC994");
extern u8 g_71017725E0;  // 0x71017725E0
void F_7101305A00(void*) __asm__("Fn_7101305A00");
void F_7101305AA0(void*) __asm__("Fn_7101305AA0");

// 0x71013064F0
void Init_013064F0() {
    g_7101A8ED28 = 0;
    g_7101A8ED2C = 0x54484B41;
    g_7101A8ED30 = 0x434F4D50;
    g_7101A8ED34 = 0x54454D50;
    g_7101A8ED38 = 0;
    g_7101A8ED3C = 0x41435456;
    g_7101A8ED40 = 0x49435456;
    g_7101A8ED44 = 0;
    g_7101A8ED48 = 0x41435456;
    g_7101A8ED4C = 0x49435456;
    g_7101A8ED50 = 0x5844454C;
    g_7101A8ED54 = 0x4C414354;
    g_7101A8ED58 = 0x54414354;
    g_7101A8ED5C = 0x41434D50;
    g_7101A8ED60 = 0x49434D50;
    const u8* r_71001CFE90 = (const u8*)F_71001CFE90();
    __builtin_memcpy(&g_7101A8ED64, r_71001CFE90, 20);
    g_7101A8ED64.f_14 = 0;
    RegisterExitHandler(F_71009FC994, &g_7101A8ED64, &g_71017725E0);
    g_7101A8ED7C = RegisterLocalType(0xE3AF2E62, (const void*)&F_7101305A00,
                                     (const void*)&F_7101305AA0);  // hot
}
