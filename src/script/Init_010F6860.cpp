// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_710198E2C0;  // 0x710198E2C0
extern u32 g_710198E2C4;  // 0x710198E2C4
extern u32 g_710198E2C8;  // 0x710198E2C8
extern u32 g_710198E2CC;  // 0x710198E2CC
extern u32 g_710198E2D0;  // 0x710198E2D0
extern u32 g_710198E2D4;  // 0x710198E2D4
extern u32 g_710198E2D8;  // 0x710198E2D8
extern u32 g_710198E2DC;  // 0x710198E2DC
extern u32 g_710198E2E0;  // 0x710198E2E0
extern u32 g_710198E2E4;  // 0x710198E2E4
extern u32 g_710198E2E8;  // 0x710198E2E8
extern u32 g_710198E2EC;  // 0x710198E2EC
extern u32 g_710198E2F0;  // 0x710198E2F0
extern u32 g_710198E2F4;  // 0x710198E2F4
extern u32 g_710198E2F8;  // 0x710198E2F8
extern bool g_710198E2FC;  // 0x710198E2FC
void F_71010F5680(void*) __asm__("Fn_71010F5680");
void F_71010F5720(void*) __asm__("Fn_71010F5720");

// 0x71010F6860
void Init_010F6860() {
    g_710198E2C0 = 0;
    g_710198E2C4 = 0x54484B41;
    g_710198E2C8 = 0x434F4D50;
    g_710198E2CC = 0x54454D50;
    g_710198E2D0 = 0;
    g_710198E2D4 = 0x41435456;
    g_710198E2D8 = 0x49435456;
    g_710198E2DC = 0;
    g_710198E2E0 = 0x41435456;
    g_710198E2E4 = 0x49435456;
    g_710198E2E8 = 0x5844454C;
    g_710198E2EC = 0x4C414354;
    g_710198E2F0 = 0x54414354;
    g_710198E2F4 = 0x41434D50;
    g_710198E2F8 = 0x49434D50;
    g_710198E2FC = RegisterType(0x7D4C0D2A, (const void*)&F_71010F5680,
                                (const void*)&F_71010F5720);  // hot
}
