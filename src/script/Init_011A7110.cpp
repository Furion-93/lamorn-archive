// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019AC2CC;  // 0x71019AC2CC
extern u32 g_71019AC2D0;  // 0x71019AC2D0
extern u32 g_71019AC2D4;  // 0x71019AC2D4
extern u32 g_71019AC2D8;  // 0x71019AC2D8
extern u32 g_71019AC2DC;  // 0x71019AC2DC
extern u32 g_71019AC2E0;  // 0x71019AC2E0
extern u32 g_71019AC2E4;  // 0x71019AC2E4
extern u32 g_71019AC2E8;  // 0x71019AC2E8
extern u32 g_71019AC2EC;  // 0x71019AC2EC
extern u32 g_71019AC2F0;  // 0x71019AC2F0
extern u32 g_71019AC2F4;  // 0x71019AC2F4
extern u32 g_71019AC2F8;  // 0x71019AC2F8
extern u32 g_71019AC2FC;  // 0x71019AC2FC
extern u32 g_71019AC300;  // 0x71019AC300
extern u32 g_71019AC304;  // 0x71019AC304
extern bool g_71019AC308;  // 0x71019AC308
void F_7100C95BD0(void*) __asm__("fn_7100C95BD0");
void F_7100C95D00(void*) __asm__("fn_7100C95D00");

// 0x71011A7110
void Init_011A7110() {
    g_71019AC2CC = 0;
    g_71019AC2D0 = 0x54484B41;
    g_71019AC2D4 = 0x434F4D50;
    g_71019AC2D8 = 0x54454D50;
    g_71019AC2DC = 0;
    g_71019AC2E0 = 0x41435456;
    g_71019AC2E4 = 0x49435456;
    g_71019AC2E8 = 0;
    g_71019AC2EC = 0x41435456;
    g_71019AC2F0 = 0x49435456;
    g_71019AC2F4 = 0x5844454C;
    g_71019AC2F8 = 0x4C414354;
    g_71019AC2FC = 0x54414354;
    g_71019AC300 = 0x41434D50;
    g_71019AC304 = 0x49434D50;
    g_71019AC308 = RegisterType(0x167BBC5C, (const void*)&F_7100C95BD0,
                                (const void*)&F_7100C95D00);  // hot
}
