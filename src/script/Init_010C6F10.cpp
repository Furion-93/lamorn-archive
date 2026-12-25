// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101987970;  // 0x7101987970
extern u32 g_7101987974;  // 0x7101987974
extern u32 g_7101987978;  // 0x7101987978
extern u32 g_710198797C;  // 0x710198797C
extern u32 g_7101987980;  // 0x7101987980
extern u32 g_7101987984;  // 0x7101987984
extern u32 g_7101987988;  // 0x7101987988
extern u32 g_710198798C;  // 0x710198798C
extern u32 g_7101987990;  // 0x7101987990
extern u32 g_7101987994;  // 0x7101987994
extern u32 g_7101987998;  // 0x7101987998
extern u32 g_710198799C;  // 0x710198799C
extern u32 g_71019879A0;  // 0x71019879A0
extern u32 g_71019879A4;  // 0x71019879A4
extern u32 g_71019879A8;  // 0x71019879A8
extern bool g_71019879AC;  // 0x71019879AC
void F_71008F7010(void*) __asm__("Fn_71008F7010");
void F_7100A7A510(void*) __asm__("Fn_7100A7A510");

// 0x71010C6F10
void Init_010C6F10() {
    g_7101987970 = 0;
    g_7101987974 = 0x54484B41;
    g_7101987978 = 0x434F4D50;
    g_710198797C = 0x54454D50;
    g_7101987980 = 0;
    g_7101987984 = 0x41435456;
    g_7101987988 = 0x49435456;
    g_710198798C = 0;
    g_7101987990 = 0x41435456;
    g_7101987994 = 0x49435456;
    g_7101987998 = 0x5844454C;
    g_710198799C = 0x4C414354;
    g_71019879A0 = 0x54414354;
    g_71019879A4 = 0x41434D50;
    g_71019879A8 = 0x49434D50;
    g_71019879AC = RegisterType(0xCCEDCEF1, (const void*)&F_71008F7010,
                                (const void*)&F_7100A7A510);  // hot
}
