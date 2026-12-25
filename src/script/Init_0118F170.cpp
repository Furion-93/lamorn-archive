// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019AB978;  // 0x71019AB978
extern u32 g_71019AB97C;  // 0x71019AB97C
extern u32 g_71019AB980;  // 0x71019AB980
extern u32 g_71019AB984;  // 0x71019AB984
extern u32 g_71019AB988;  // 0x71019AB988
extern u32 g_71019AB98C;  // 0x71019AB98C
extern u32 g_71019AB990;  // 0x71019AB990
extern u32 g_71019AB994;  // 0x71019AB994
extern u32 g_71019AB998;  // 0x71019AB998
extern u32 g_71019AB99C;  // 0x71019AB99C
extern u32 g_71019AB9A0;  // 0x71019AB9A0
extern u32 g_71019AB9A4;  // 0x71019AB9A4
extern u32 g_71019AB9A8;  // 0x71019AB9A8
extern u32 g_71019AB9AC;  // 0x71019AB9AC
extern u32 g_71019AB9B0;  // 0x71019AB9B0
extern bool g_71019AB9B4;  // 0x71019AB9B4
void F_710118E250(void*) __asm__("Fn_710118E250");
void F_710118E2F0(void*) __asm__("Fn_710118E2F0");

// 0x710118F170
void Init_0118F170() {
    g_71019AB978 = 0;
    g_71019AB97C = 0x54484B41;
    g_71019AB980 = 0x434F4D50;
    g_71019AB984 = 0x54454D50;
    g_71019AB988 = 0;
    g_71019AB98C = 0x41435456;
    g_71019AB990 = 0x49435456;
    g_71019AB994 = 0;
    g_71019AB998 = 0x41435456;
    g_71019AB99C = 0x49435456;
    g_71019AB9A0 = 0x5844454C;
    g_71019AB9A4 = 0x4C414354;
    g_71019AB9A8 = 0x54414354;
    g_71019AB9AC = 0x41434D50;
    g_71019AB9B0 = 0x49434D50;
    g_71019AB9B4 = RegisterType(0x3CDA8A05, (const void*)&F_710118E250,
                                (const void*)&F_710118E2F0);  // hot
}
