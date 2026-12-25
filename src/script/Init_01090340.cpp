// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_710197B4DC;  // 0x710197B4DC
extern u64a4 g_710197B4E4;  // 0x710197B4E4
extern u32 g_710197B4A0;  // 0x710197B4A0
extern u32 g_710197B4A4;  // 0x710197B4A4
extern u32 g_710197B4A8;  // 0x710197B4A8
extern u32 g_710197B4AC;  // 0x710197B4AC
extern u32 g_710197B4B0;  // 0x710197B4B0
extern u32 g_710197B4B4;  // 0x710197B4B4
extern u32 g_710197B4B8;  // 0x710197B4B8
extern u32 g_710197B4BC;  // 0x710197B4BC
extern u32 g_710197B4C0;  // 0x710197B4C0
extern u32 g_710197B4C4;  // 0x710197B4C4
extern u32 g_710197B4C8;  // 0x710197B4C8
extern u32 g_710197B4CC;  // 0x710197B4CC
extern u32 g_710197B4D0;  // 0x710197B4D0
extern u32 g_710197B4D4;  // 0x710197B4D4
extern u32 g_710197B4D8;  // 0x710197B4D8
extern bool g_710197B4EC;  // 0x710197B4EC
void F_71008DAE10(void*) __asm__("Fn_71008DAE10");
void F_7100802AF0(void*) __asm__("Fn_7100802AF0");

// 0x7101090340
void Init_01090340() {
    g_710197B4A0 = 0;
    g_710197B4A4 = 0x54484B41;
    g_710197B4A8 = 0x434F4D50;
    g_710197B4AC = 0x54454D50;
    g_710197B4B0 = 0;
    g_710197B4B4 = 0x41435456;
    g_710197B4B8 = 0x49435456;
    g_710197B4BC = 0;
    g_710197B4C0 = 0x41435456;
    g_710197B4C4 = 0x49435456;
    g_710197B4C8 = 0x5844454C;
    g_710197B4CC = 0x4C414354;
    g_710197B4D0 = 0x54414354;
    g_710197B4D4 = 0x41434D50;
    g_710197B4D8 = 0x49434D50;
    g_710197B4DC = 0xFFFFFFFFFFFFFFFF;
    g_710197B4E4 = 0xFFFFFFFFFFFFFFFF;
    g_710197B4EC = RegisterType(0xF5F37261, (const void*)&F_71008DAE10,
                                (const void*)&F_7100802AF0);  // hot
}
