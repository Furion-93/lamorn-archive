// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_710198E040;  // 0x710198E040
extern u32 g_710198E044;  // 0x710198E044
extern u32 g_710198E048;  // 0x710198E048
extern u32 g_710198E04C;  // 0x710198E04C
extern u32 g_710198E050;  // 0x710198E050
extern u32 g_710198E054;  // 0x710198E054
extern u32 g_710198E058;  // 0x710198E058
extern u32 g_710198E05C;  // 0x710198E05C
extern u32 g_710198E060;  // 0x710198E060
extern u32 g_710198E064;  // 0x710198E064
extern u32 g_710198E068;  // 0x710198E068
extern u32 g_710198E06C;  // 0x710198E06C
extern u32 g_710198E070;  // 0x710198E070
extern u32 g_710198E074;  // 0x710198E074
extern u32 g_710198E078;  // 0x710198E078
extern bool g_710198E07C;  // 0x710198E07C
void F_71010ED4A0(void*) __asm__("Fn_71010ED4A0");
void F_71010ED540(void*) __asm__("Fn_71010ED540");

// 0x71010EE6A0
void Init_010EE6A0() {
    g_710198E040 = 0;
    g_710198E044 = 0x54484B41;
    g_710198E048 = 0x434F4D50;
    g_710198E04C = 0x54454D50;
    g_710198E050 = 0;
    g_710198E054 = 0x41435456;
    g_710198E058 = 0x49435456;
    g_710198E05C = 0;
    g_710198E060 = 0x41435456;
    g_710198E064 = 0x49435456;
    g_710198E068 = 0x5844454C;
    g_710198E06C = 0x4C414354;
    g_710198E070 = 0x54414354;
    g_710198E074 = 0x41434D50;
    g_710198E078 = 0x49434D50;
    g_710198E07C = RegisterType(0xB3A8923, (const void*)&F_71010ED4A0,
                                (const void*)&F_71010ED540);  // hot
}
