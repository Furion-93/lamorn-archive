// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_71019A30F4;  // 0x71019A30F4
extern u64a4 g_71019A30FC;  // 0x71019A30FC
extern u32 g_71019A30B8;  // 0x71019A30B8
extern u32 g_71019A30BC;  // 0x71019A30BC
extern u32 g_71019A30C0;  // 0x71019A30C0
extern u32 g_71019A30C4;  // 0x71019A30C4
extern u32 g_71019A30C8;  // 0x71019A30C8
extern u32 g_71019A30CC;  // 0x71019A30CC
extern u32 g_71019A30D0;  // 0x71019A30D0
extern u32 g_71019A30D4;  // 0x71019A30D4
extern u32 g_71019A30D8;  // 0x71019A30D8
extern u32 g_71019A30DC;  // 0x71019A30DC
extern u32 g_71019A30E0;  // 0x71019A30E0
extern u32 g_71019A30E4;  // 0x71019A30E4
extern u32 g_71019A30E8;  // 0x71019A30E8
extern u32 g_71019A30EC;  // 0x71019A30EC
extern u32 g_71019A30F0;  // 0x71019A30F0
extern bool g_71019A3104;  // 0x71019A3104
void F_710115A510(void*) __asm__("Fn_710115A510");
void F_710115A5B0(void*) __asm__("Fn_710115A5B0");

// 0x710115B260
void Init_0115B260() {
    g_71019A30B8 = 0;
    g_71019A30BC = 0x54484B41;
    g_71019A30C0 = 0x434F4D50;
    g_71019A30C4 = 0x54454D50;
    g_71019A30C8 = 0;
    g_71019A30CC = 0x41435456;
    g_71019A30D0 = 0x49435456;
    g_71019A30D4 = 0;
    g_71019A30D8 = 0x41435456;
    g_71019A30DC = 0x49435456;
    g_71019A30E0 = 0x5844454C;
    g_71019A30E4 = 0x4C414354;
    g_71019A30E8 = 0x54414354;
    g_71019A30EC = 0x41434D50;
    g_71019A30F0 = 0x49434D50;
    g_71019A30F4 = 0xFFFFFFFFFFFFFFFF;
    g_71019A30FC = 0xFFFFFFFFFFFFFFFF;
    g_71019A3104 = RegisterType(0x4B475724, (const void*)&F_710115A510,
                                (const void*)&F_710115A5B0);  // hot
}
