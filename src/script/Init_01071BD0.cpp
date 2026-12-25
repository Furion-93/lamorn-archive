// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_7101978788;  // 0x7101978788
extern u32 g_7101978790;  // 0x7101978790
extern u32 g_7101978794;  // 0x7101978794
extern u32 g_7101978798;  // 0x7101978798
extern u32 g_710197879C;  // 0x710197879C
extern u32 g_71019787A0;  // 0x71019787A0
extern u32 g_71019787A4;  // 0x71019787A4
extern u32 g_71019787A8;  // 0x71019787A8
extern u32 g_71019787AC;  // 0x71019787AC
extern u32 g_71019787B0;  // 0x71019787B0
extern u32 g_71019787B8;  // 0x71019787B8
extern u32 g_71019787BC;  // 0x71019787BC
extern u32 g_71019787B4;  // 0x71019787B4
extern u32 g_71019787C0;  // 0x71019787C0
extern u32 g_71019787C4;  // 0x71019787C4
extern u32 g_71019787C8;  // 0x71019787C8
extern bool g_71019787CC;  // 0x71019787CC
void F_7100B0D2C0(void*) __asm__("Fn_7100B0D2C0");
void F_7100AD6560(void*) __asm__("Fn_7100AD6560");

// 0x7101071BD0
void Init_01071BD0() {
    g_7101978790 = 0;
    g_7101978794 = 0x54484B41;
    g_7101978788 = 0xFFFFFFFFFFFFFFFF;
    g_7101978798 = 0x434F4D50;
    g_710197879C = 0x54454D50;
    g_71019787A0 = 0;
    g_71019787A4 = 0x41435456;
    g_71019787A8 = 0x49435456;
    g_71019787AC = 0;
    g_71019787B0 = 0x41435456;
    g_71019787B8 = 0x5844454C;
    g_71019787BC = 0x4C414354;
    g_71019787B4 = 0x49435456;
    g_71019787C0 = 0x54414354;
    g_71019787C4 = 0x41434D50;
    g_71019787C8 = 0x49434D50;
    g_71019787CC = RegisterType(0x8397DC23, (const void*)&F_7100B0D2C0,
                                (const void*)&F_7100AD6560);  // hot
}
