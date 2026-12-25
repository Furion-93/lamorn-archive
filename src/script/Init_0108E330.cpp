// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_71019796C4;  // 0x71019796C4
extern u32 g_71019796CC;  // 0x71019796CC
extern u32 g_71019796D0;  // 0x71019796D0
extern u32 g_71019796D4;  // 0x71019796D4
extern u32 g_71019796D8;  // 0x71019796D8
extern u32 g_71019796DC;  // 0x71019796DC
extern u32 g_71019796E0;  // 0x71019796E0
extern u32 g_71019796E4;  // 0x71019796E4
extern u32 g_71019796E8;  // 0x71019796E8
extern u32 g_71019796EC;  // 0x71019796EC
extern u32 g_71019796F4;  // 0x71019796F4
extern u32 g_71019796F8;  // 0x71019796F8
extern u32 g_71019796F0;  // 0x71019796F0
extern u32 g_71019796FC;  // 0x71019796FC
extern u32 g_7101979700;  // 0x7101979700
extern u32 g_7101979704;  // 0x7101979704
extern bool g_7101979708;  // 0x7101979708
void F_710108D9B0(void*) __asm__("Fn_710108D9B0");
void F_710108DA50(void*) __asm__("Fn_710108DA50");

// 0x710108E330
void Init_0108E330() {
    g_71019796CC = 0;
    g_71019796D0 = 0x54484B41;
    g_71019796C4 = 0xFFFFFFFFFFFFFFFF;
    g_71019796D4 = 0x434F4D50;
    g_71019796D8 = 0x54454D50;
    g_71019796DC = 0;
    g_71019796E0 = 0x41435456;
    g_71019796E4 = 0x49435456;
    g_71019796E8 = 0;
    g_71019796EC = 0x41435456;
    g_71019796F4 = 0x5844454C;
    g_71019796F8 = 0x4C414354;
    g_71019796F0 = 0x49435456;
    g_71019796FC = 0x54414354;
    g_7101979700 = 0x41434D50;
    g_7101979704 = 0x49434D50;
    g_7101979708 = RegisterType(0x2B55F5FB, (const void*)&F_710108D9B0,
                                (const void*)&F_710108DA50);  // hot
}
