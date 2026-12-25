// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_710198E898;  // 0x710198E898
extern u32 g_710198E89C;  // 0x710198E89C
extern u32 g_710198E8A0;  // 0x710198E8A0
extern u32 g_710198E8A4;  // 0x710198E8A4
extern u32 g_710198E8A8;  // 0x710198E8A8
extern u32 g_710198E8AC;  // 0x710198E8AC
extern u32 g_710198E8B0;  // 0x710198E8B0
extern u32 g_710198E8B4;  // 0x710198E8B4
extern u32 g_710198E8B8;  // 0x710198E8B8
extern u32 g_710198E8BC;  // 0x710198E8BC
extern u32 g_710198E8C0;  // 0x710198E8C0
extern u32 g_710198E8C4;  // 0x710198E8C4
extern u32 g_710198E8C8;  // 0x710198E8C8
extern u32 g_710198E8CC;  // 0x710198E8CC
extern u32 g_710198E8D0;  // 0x710198E8D0
extern bool g_710198E8D4;  // 0x710198E8D4
void F_7101101470(void*) __asm__("Fn_7101101470");
void F_7101101510(void*) __asm__("Fn_7101101510");

// 0x7101101DB0
void Init_01101DB0() {
    g_710198E898 = 0;
    g_710198E89C = 0x54484B41;
    g_710198E8A0 = 0x434F4D50;
    g_710198E8A4 = 0x54454D50;
    g_710198E8A8 = 0;
    g_710198E8AC = 0x41435456;
    g_710198E8B0 = 0x49435456;
    g_710198E8B4 = 0;
    g_710198E8B8 = 0x41435456;
    g_710198E8BC = 0x49435456;
    g_710198E8C0 = 0x5844454C;
    g_710198E8C4 = 0x4C414354;
    g_710198E8C8 = 0x54414354;
    g_710198E8CC = 0x41434D50;
    g_710198E8D0 = 0x49434D50;
    g_710198E8D4 = RegisterType(0x782D4103, (const void*)&F_7101101470,
                                (const void*)&F_7101101510);  // hot
}
