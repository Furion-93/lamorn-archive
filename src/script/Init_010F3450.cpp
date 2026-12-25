// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_710198E1C0;  // 0x710198E1C0
extern u32 g_710198E1C4;  // 0x710198E1C4
extern u32 g_710198E1C8;  // 0x710198E1C8
extern u32 g_710198E1CC;  // 0x710198E1CC
extern u32 g_710198E1D0;  // 0x710198E1D0
extern u32 g_710198E1D4;  // 0x710198E1D4
extern u32 g_710198E1D8;  // 0x710198E1D8
extern u32 g_710198E1DC;  // 0x710198E1DC
extern u32 g_710198E1E0;  // 0x710198E1E0
extern u32 g_710198E1E4;  // 0x710198E1E4
extern u32 g_710198E1E8;  // 0x710198E1E8
extern u32 g_710198E1EC;  // 0x710198E1EC
extern u32 g_710198E1F0;  // 0x710198E1F0
extern u32 g_710198E1F4;  // 0x710198E1F4
extern u32 g_710198E1F8;  // 0x710198E1F8
extern bool g_710198E1FC;  // 0x710198E1FC
void F_71010F2970(void*) __asm__("Fn_71010F2970");
void F_71010F2A10(void*) __asm__("Fn_71010F2A10");

// 0x71010F3450
void Init_010F3450() {
    g_710198E1C0 = 0;
    g_710198E1C4 = 0x54484B41;
    g_710198E1C8 = 0x434F4D50;
    g_710198E1CC = 0x54454D50;
    g_710198E1D0 = 0;
    g_710198E1D4 = 0x41435456;
    g_710198E1D8 = 0x49435456;
    g_710198E1DC = 0;
    g_710198E1E0 = 0x41435456;
    g_710198E1E4 = 0x49435456;
    g_710198E1E8 = 0x5844454C;
    g_710198E1EC = 0x4C414354;
    g_710198E1F0 = 0x54414354;
    g_710198E1F4 = 0x41434D50;
    g_710198E1F8 = 0x49434D50;
    g_710198E1FC = RegisterType(0xB1D4F567, (const void*)&F_71010F2970,
                                (const void*)&F_71010F2A10);  // hot
}
