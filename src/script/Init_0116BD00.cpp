// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019A9054;  // 0x71019A9054
extern u32 g_71019A9058;  // 0x71019A9058
extern u32 g_71019A905C;  // 0x71019A905C
extern u32 g_71019A9060;  // 0x71019A9060
extern u32 g_71019A9064;  // 0x71019A9064
extern u32 g_71019A9068;  // 0x71019A9068
extern u32 g_71019A906C;  // 0x71019A906C
extern u32 g_71019A9070;  // 0x71019A9070
extern u32 g_71019A9074;  // 0x71019A9074
extern u32 g_71019A9078;  // 0x71019A9078
extern u32 g_71019A907C;  // 0x71019A907C
extern u32 g_71019A9080;  // 0x71019A9080
extern u32 g_71019A9084;  // 0x71019A9084
extern u32 g_71019A9088;  // 0x71019A9088
extern u32 g_71019A908C;  // 0x71019A908C
extern bool g_71019A9090;  // 0x71019A9090
void F_7100C8D0D0(void*) __asm__("Fn_7100C8D0D0");
void F_7100C8D1D0(void*) __asm__("fn_7100C8D1D0");

// 0x710116BD00
void Init_0116BD00() {
    g_71019A9054 = 0;
    g_71019A9058 = 0x54484B41;
    g_71019A905C = 0x434F4D50;
    g_71019A9060 = 0x54454D50;
    g_71019A9064 = 0;
    g_71019A9068 = 0x41435456;
    g_71019A906C = 0x49435456;
    g_71019A9070 = 0;
    g_71019A9074 = 0x41435456;
    g_71019A9078 = 0x49435456;
    g_71019A907C = 0x5844454C;
    g_71019A9080 = 0x4C414354;
    g_71019A9084 = 0x54414354;
    g_71019A9088 = 0x41434D50;
    g_71019A908C = 0x49434D50;
    g_71019A9090 = RegisterType(0xBDA5EF31, (const void*)&F_7100C8D0D0,
                                (const void*)&F_7100C8D1D0);  // hot
}
