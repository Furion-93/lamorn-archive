// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A8EDBC {
    u64 f_0;
    u64 f_8;
    u32 f_10;
    u32 f_14;
};

extern Obj_7101A8EDBC g_7101A8EDBC;  // 0x7101A8EDBC
extern u64a4 g_7101A8EDD4;  // 0x7101A8EDD4
extern u32 g_7101A8ED80;  // 0x7101A8ED80
extern u32 g_7101A8ED84;  // 0x7101A8ED84
extern u32 g_7101A8ED88;  // 0x7101A8ED88
extern u32 g_7101A8ED8C;  // 0x7101A8ED8C
extern u32 g_7101A8ED90;  // 0x7101A8ED90
extern u32 g_7101A8ED94;  // 0x7101A8ED94
extern u32 g_7101A8ED98;  // 0x7101A8ED98
extern u32 g_7101A8ED9C;  // 0x7101A8ED9C
extern u32 g_7101A8EDA0;  // 0x7101A8EDA0
extern u32 g_7101A8EDA4;  // 0x7101A8EDA4
extern u32 g_7101A8EDA8;  // 0x7101A8EDA8
extern u32 g_7101A8EDAC;  // 0x7101A8EDAC
extern u32 g_7101A8EDB0;  // 0x7101A8EDB0
extern u32 g_7101A8EDB4;  // 0x7101A8EDB4
extern u32 g_7101A8EDB8;  // 0x7101A8EDB8
extern bool g_7101A8EDDC;  // 0x7101A8EDDC
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
const void* F_71001CFE90() __asm__("Fn_71001CFE90");
ENGINE_API void F_71009FC994(void*) __asm__("Fn_71009FC994");
extern u8 g_71017725E0;  // 0x71017725E0
void F_7100A1A4B0(void*) __asm__("Fn_7100A1A4B0");
void F_7100A6AC40(void*) __asm__("Fn_7100A6AC40");

// 0x7101306C80
void Init_01306C80() {
    g_7101A8ED80 = 0;
    g_7101A8ED84 = 0x54484B41;
    g_7101A8ED88 = 0x434F4D50;
    g_7101A8ED8C = 0x54454D50;
    g_7101A8ED90 = 0;
    g_7101A8ED94 = 0x41435456;
    g_7101A8ED98 = 0x49435456;
    g_7101A8ED9C = 0;
    g_7101A8EDA0 = 0x41435456;
    g_7101A8EDA4 = 0x49435456;
    g_7101A8EDA8 = 0x5844454C;
    g_7101A8EDAC = 0x4C414354;
    g_7101A8EDB0 = 0x54414354;
    g_7101A8EDB4 = 0x41434D50;
    g_7101A8EDB8 = 0x49434D50;
    const u8* r_71001CFE90 = (const u8*)F_71001CFE90();
    __builtin_memcpy(&g_7101A8EDBC, r_71001CFE90, 20);
    g_7101A8EDBC.f_14 = 0;
    RegisterExitHandler(F_71009FC994, &g_7101A8EDBC, &g_71017725E0);
    g_7101A8EDD4 = 0xFFFFFFFFFFFFFFFF;
    g_7101A8EDDC = RegisterLocalType(0x86428169, (const void*)&F_7100A1A4B0,
                                     (const void*)&F_7100A6AC40);  // hot
}
