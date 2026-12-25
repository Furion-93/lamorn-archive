// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_710198E280;  // 0x710198E280
extern u32 g_710198E284;  // 0x710198E284
extern u32 g_710198E288;  // 0x710198E288
extern u32 g_710198E28C;  // 0x710198E28C
extern u32 g_710198E290;  // 0x710198E290
extern u32 g_710198E294;  // 0x710198E294
extern u32 g_710198E298;  // 0x710198E298
extern u32 g_710198E29C;  // 0x710198E29C
extern u32 g_710198E2A0;  // 0x710198E2A0
extern u32 g_710198E2A4;  // 0x710198E2A4
extern u32 g_710198E2A8;  // 0x710198E2A8
extern u32 g_710198E2AC;  // 0x710198E2AC
extern u32 g_710198E2B0;  // 0x710198E2B0
extern u32 g_710198E2B4;  // 0x710198E2B4
extern u32 g_710198E2B8;  // 0x710198E2B8
extern bool g_710198E2BC;  // 0x710198E2BC
void F_71010F4A30(void*) __asm__("Fn_71010F4A30");
void F_71010F4AD0(void*) __asm__("Fn_71010F4AD0");

// 0x71010F54F0
void Init_010F54F0() {
    g_710198E280 = 0;
    g_710198E284 = 0x54484B41;
    g_710198E288 = 0x434F4D50;
    g_710198E28C = 0x54454D50;
    g_710198E290 = 0;
    g_710198E294 = 0x41435456;
    g_710198E298 = 0x49435456;
    g_710198E29C = 0;
    g_710198E2A0 = 0x41435456;
    g_710198E2A4 = 0x49435456;
    g_710198E2A8 = 0x5844454C;
    g_710198E2AC = 0x4C414354;
    g_710198E2B0 = 0x54414354;
    g_710198E2B4 = 0x41434D50;
    g_710198E2B8 = 0x49434D50;
    g_710198E2BC = RegisterType(0x878AB37C, (const void*)&F_71010F4A30,
                                (const void*)&F_71010F4AD0);  // hot
}
