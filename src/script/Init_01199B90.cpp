// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019ABC38;  // 0x71019ABC38
extern u32 g_71019ABC3C;  // 0x71019ABC3C
extern u32 g_71019ABC40;  // 0x71019ABC40
extern u32 g_71019ABC44;  // 0x71019ABC44
extern u32 g_71019ABC48;  // 0x71019ABC48
extern u32 g_71019ABC4C;  // 0x71019ABC4C
extern u32 g_71019ABC50;  // 0x71019ABC50
extern u32 g_71019ABC54;  // 0x71019ABC54
extern u32 g_71019ABC58;  // 0x71019ABC58
extern u32 g_71019ABC5C;  // 0x71019ABC5C
extern u32 g_71019ABC60;  // 0x71019ABC60
extern u32 g_71019ABC64;  // 0x71019ABC64
extern u32 g_71019ABC68;  // 0x71019ABC68
extern u32 g_71019ABC6C;  // 0x71019ABC6C
extern u32 g_71019ABC70;  // 0x71019ABC70
extern bool g_71019ABC74;  // 0x71019ABC74
void F_71009D0DA0(void*) __asm__("Fn_71009D0DA0");
void F_7100A4A5C0(void*) __asm__("Fn_7100A4A5C0");

// 0x7101199B90
void Init_01199B90() {
    g_71019ABC38 = 0;
    g_71019ABC3C = 0x54484B41;
    g_71019ABC40 = 0x434F4D50;
    g_71019ABC44 = 0x54454D50;
    g_71019ABC48 = 0;
    g_71019ABC4C = 0x41435456;
    g_71019ABC50 = 0x49435456;
    g_71019ABC54 = 0;
    g_71019ABC58 = 0x41435456;
    g_71019ABC5C = 0x49435456;
    g_71019ABC60 = 0x5844454C;
    g_71019ABC64 = 0x4C414354;
    g_71019ABC68 = 0x54414354;
    g_71019ABC6C = 0x41434D50;
    g_71019ABC70 = 0x49434D50;
    g_71019ABC74 = RegisterType(0x3AA2B549, (const void*)&F_71009D0DA0,
                                (const void*)&F_7100A4A5C0);  // hot
}
