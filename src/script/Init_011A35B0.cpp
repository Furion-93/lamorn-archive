// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019AC0C4;  // 0x71019AC0C4
extern u32 g_71019AC0C8;  // 0x71019AC0C8
extern u32 g_71019AC0CC;  // 0x71019AC0CC
extern u32 g_71019AC0D0;  // 0x71019AC0D0
extern u32 g_71019AC0D4;  // 0x71019AC0D4
extern u32 g_71019AC0D8;  // 0x71019AC0D8
extern u32 g_71019AC0DC;  // 0x71019AC0DC
extern u32 g_71019AC0E0;  // 0x71019AC0E0
extern u32 g_71019AC0E4;  // 0x71019AC0E4
extern u32 g_71019AC0E8;  // 0x71019AC0E8
extern u32 g_71019AC0EC;  // 0x71019AC0EC
extern u32 g_71019AC0F0;  // 0x71019AC0F0
extern u32 g_71019AC0F4;  // 0x71019AC0F4
extern u32 g_71019AC0F8;  // 0x71019AC0F8
extern u32 g_71019AC0FC;  // 0x71019AC0FC
extern bool g_71019AC100;  // 0x71019AC100
void F_7100A04A80(void*) __asm__("Fn_7100A04A80");
void F_7100A5CFC0(void*) __asm__("Fn_7100A5CFC0");

// 0x71011A35B0
void Init_011A35B0() {
    g_71019AC0C4 = 0;
    g_71019AC0C8 = 0x54484B41;
    g_71019AC0CC = 0x434F4D50;
    g_71019AC0D0 = 0x54454D50;
    g_71019AC0D4 = 0;
    g_71019AC0D8 = 0x41435456;
    g_71019AC0DC = 0x49435456;
    g_71019AC0E0 = 0;
    g_71019AC0E4 = 0x41435456;
    g_71019AC0E8 = 0x49435456;
    g_71019AC0EC = 0x5844454C;
    g_71019AC0F0 = 0x4C414354;
    g_71019AC0F4 = 0x54414354;
    g_71019AC0F8 = 0x41434D50;
    g_71019AC0FC = 0x49434D50;
    g_71019AC100 = RegisterType(0x30AD0C37, (const void*)&F_7100A04A80,
                                (const void*)&F_7100A5CFC0);  // hot
}
