// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019AC1CC;  // 0x71019AC1CC
extern u32 g_71019AC1D0;  // 0x71019AC1D0
extern u32 g_71019AC1D4;  // 0x71019AC1D4
extern u32 g_71019AC1D8;  // 0x71019AC1D8
extern u32 g_71019AC1DC;  // 0x71019AC1DC
extern u32 g_71019AC1E0;  // 0x71019AC1E0
extern u32 g_71019AC1E4;  // 0x71019AC1E4
extern u32 g_71019AC1E8;  // 0x71019AC1E8
extern u32 g_71019AC1EC;  // 0x71019AC1EC
extern u32 g_71019AC1F0;  // 0x71019AC1F0
extern u32 g_71019AC1F4;  // 0x71019AC1F4
extern u32 g_71019AC1F8;  // 0x71019AC1F8
extern u32 g_71019AC1FC;  // 0x71019AC1FC
extern u32 g_71019AC200;  // 0x71019AC200
extern u32 g_71019AC204;  // 0x71019AC204
extern bool g_71019AC208;  // 0x71019AC208
void F_7100B3A6D0(void*) __asm__("Fn_7100B3A6D0");
void F_7100B4CC80(void*) __asm__("Fn_7100B4CC80");

// 0x71011A51E0
void Init_011A51E0() {
    g_71019AC1CC = 0;
    g_71019AC1D0 = 0x54484B41;
    g_71019AC1D4 = 0x434F4D50;
    g_71019AC1D8 = 0x54454D50;
    g_71019AC1DC = 0;
    g_71019AC1E0 = 0x41435456;
    g_71019AC1E4 = 0x49435456;
    g_71019AC1E8 = 0;
    g_71019AC1EC = 0x41435456;
    g_71019AC1F0 = 0x49435456;
    g_71019AC1F4 = 0x5844454C;
    g_71019AC1F8 = 0x4C414354;
    g_71019AC1FC = 0x54414354;
    g_71019AC200 = 0x41434D50;
    g_71019AC204 = 0x49434D50;
    g_71019AC208 = RegisterType(0x868CC7B0, (const void*)&F_7100B3A6D0,
                                (const void*)&F_7100B4CC80);  // hot
}
