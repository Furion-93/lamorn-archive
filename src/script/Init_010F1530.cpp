// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_710198E100;  // 0x710198E100
extern u32 g_710198E104;  // 0x710198E104
extern u32 g_710198E108;  // 0x710198E108
extern u32 g_710198E10C;  // 0x710198E10C
extern u32 g_710198E110;  // 0x710198E110
extern u32 g_710198E114;  // 0x710198E114
extern u32 g_710198E118;  // 0x710198E118
extern u32 g_710198E11C;  // 0x710198E11C
extern u32 g_710198E120;  // 0x710198E120
extern u32 g_710198E124;  // 0x710198E124
extern u32 g_710198E128;  // 0x710198E128
extern u32 g_710198E12C;  // 0x710198E12C
extern u32 g_710198E130;  // 0x710198E130
extern u32 g_710198E134;  // 0x710198E134
extern u32 g_710198E138;  // 0x710198E138
extern bool g_710198E13C;  // 0x710198E13C
void F_71010F08E0(void*) __asm__("Fn_71010F08E0");
void F_71010F0980(void*) __asm__("Fn_71010F0980");

// 0x71010F1530
void Init_010F1530() {
    g_710198E100 = 0;
    g_710198E104 = 0x54484B41;
    g_710198E108 = 0x434F4D50;
    g_710198E10C = 0x54454D50;
    g_710198E110 = 0;
    g_710198E114 = 0x41435456;
    g_710198E118 = 0x49435456;
    g_710198E11C = 0;
    g_710198E120 = 0x41435456;
    g_710198E124 = 0x49435456;
    g_710198E128 = 0x5844454C;
    g_710198E12C = 0x4C414354;
    g_710198E130 = 0x54414354;
    g_710198E134 = 0x41434D50;
    g_710198E138 = 0x49434D50;
    g_710198E13C = RegisterType(0x6B1222CB, (const void*)&F_71010F08E0,
                                (const void*)&F_71010F0980);  // hot
}
