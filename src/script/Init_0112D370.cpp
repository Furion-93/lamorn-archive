// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101997044;  // 0x7101997044
extern u32 g_7101997048;  // 0x7101997048
extern u32 g_710199704C;  // 0x710199704C
extern u32 g_7101997050;  // 0x7101997050
extern u32 g_7101997054;  // 0x7101997054
extern u32 g_7101997058;  // 0x7101997058
extern u32 g_710199705C;  // 0x710199705C
extern u32 g_7101997060;  // 0x7101997060
extern u32 g_7101997064;  // 0x7101997064
extern u32 g_7101997068;  // 0x7101997068
extern u32 g_710199706C;  // 0x710199706C
extern u32 g_7101997070;  // 0x7101997070
extern u32 g_7101997074;  // 0x7101997074
extern u32 g_7101997078;  // 0x7101997078
extern u32 g_710199707C;  // 0x710199707C
extern bool g_7101997080;  // 0x7101997080
void F_71007051A0(void*) __asm__("Fn_71007051A0");
void F_7100757270(void*) __asm__("Fn_7100757270");

// 0x710112D370
void Init_0112D370() {
    g_7101997044 = 0;
    g_7101997048 = 0x54484B41;
    g_710199704C = 0x434F4D50;
    g_7101997050 = 0x54454D50;
    g_7101997054 = 0;
    g_7101997058 = 0x41435456;
    g_710199705C = 0x49435456;
    g_7101997060 = 0;
    g_7101997064 = 0x41435456;
    g_7101997068 = 0x49435456;
    g_710199706C = 0x5844454C;
    g_7101997070 = 0x4C414354;
    g_7101997074 = 0x54414354;
    g_7101997078 = 0x41434D50;
    g_710199707C = 0x49434D50;
    g_7101997080 = RegisterType(0x39C3A3CB, (const void*)&F_71007051A0,
                                (const void*)&F_7100757270);  // hot
}
