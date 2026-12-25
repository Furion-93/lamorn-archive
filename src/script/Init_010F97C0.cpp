// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_710198E3C4;  // 0x710198E3C4
extern u32 g_710198E3C8;  // 0x710198E3C8
extern u32 g_710198E3CC;  // 0x710198E3CC
extern u32 g_710198E3D0;  // 0x710198E3D0
extern u32 g_710198E3D4;  // 0x710198E3D4
extern u32 g_710198E3D8;  // 0x710198E3D8
extern u32 g_710198E3DC;  // 0x710198E3DC
extern u32 g_710198E3E0;  // 0x710198E3E0
extern u32 g_710198E3E4;  // 0x710198E3E4
extern u32 g_710198E3E8;  // 0x710198E3E8
extern u32 g_710198E3EC;  // 0x710198E3EC
extern u32 g_710198E3F0;  // 0x710198E3F0
extern u32 g_710198E3F4;  // 0x710198E3F4
extern u32 g_710198E3F8;  // 0x710198E3F8
extern u32 g_710198E3FC;  // 0x710198E3FC
extern bool g_710198E400;  // 0x710198E400
void F_71010F9290(void*) __asm__("Fn_71010F9290");
void F_71010F9330(void*) __asm__("Fn_71010F9330");

// 0x71010F97C0
void Init_010F97C0() {
    g_710198E3C4 = 0;
    g_710198E3C8 = 0x54484B41;
    g_710198E3CC = 0x434F4D50;
    g_710198E3D0 = 0x54454D50;
    g_710198E3D4 = 0;
    g_710198E3D8 = 0x41435456;
    g_710198E3DC = 0x49435456;
    g_710198E3E0 = 0;
    g_710198E3E4 = 0x41435456;
    g_710198E3E8 = 0x49435456;
    g_710198E3EC = 0x5844454C;
    g_710198E3F0 = 0x4C414354;
    g_710198E3F4 = 0x54414354;
    g_710198E3F8 = 0x41434D50;
    g_710198E3FC = 0x49434D50;
    g_710198E400 = RegisterType(0xB54E6375, (const void*)&F_71010F9290,
                                (const void*)&F_71010F9330);  // hot
}
