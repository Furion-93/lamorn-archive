// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_7101999368;  // 0x7101999368
extern u32 g_710199932C;  // 0x710199932C
extern u32 g_7101999330;  // 0x7101999330
extern u32 g_7101999334;  // 0x7101999334
extern u32 g_7101999338;  // 0x7101999338
extern u32 g_710199933C;  // 0x710199933C
extern u32 g_7101999340;  // 0x7101999340
extern u32 g_7101999344;  // 0x7101999344
extern u32 g_7101999348;  // 0x7101999348
extern u32 g_710199934C;  // 0x710199934C
extern u32 g_7101999350;  // 0x7101999350
extern u32 g_7101999354;  // 0x7101999354
extern u32 g_7101999358;  // 0x7101999358
extern u32 g_710199935C;  // 0x710199935C
extern u32 g_7101999360;  // 0x7101999360
extern u32 g_7101999364;  // 0x7101999364
extern bool g_7101999370;  // 0x7101999370
void F_7100896DF0(void*) __asm__("Fn_7100896DF0");
void F_71008AFD50(void*) __asm__("Fn_71008AFD50");

// 0x71011393D0
void Init_011393D0() {
    g_710199932C = 0;
    g_7101999330 = 0x54484B41;
    g_7101999334 = 0x434F4D50;
    g_7101999338 = 0x54454D50;
    g_710199933C = 0;
    g_7101999340 = 0x41435456;
    g_7101999344 = 0x49435456;
    g_7101999348 = 0;
    g_710199934C = 0x41435456;
    g_7101999350 = 0x49435456;
    g_7101999354 = 0x5844454C;
    g_7101999358 = 0x4C414354;
    g_710199935C = 0x54414354;
    g_7101999360 = 0x41434D50;
    g_7101999364 = 0x49434D50;
    g_7101999368 = 0xFFFFFFFFFFFFFFFF;
    g_7101999370 = RegisterType(0x27A1CA82, (const void*)&F_7100896DF0,
                                (const void*)&F_71008AFD50);  // hot
}
