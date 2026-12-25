// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019A91EC;  // 0x71019A91EC
extern u32 g_71019A91F0;  // 0x71019A91F0
extern u32 g_71019A91F4;  // 0x71019A91F4
extern u32 g_71019A91F8;  // 0x71019A91F8
extern u32 g_71019A91FC;  // 0x71019A91FC
extern u32 g_71019A9200;  // 0x71019A9200
extern u32 g_71019A9204;  // 0x71019A9204
extern u32 g_71019A9208;  // 0x71019A9208
extern u32 g_71019A920C;  // 0x71019A920C
extern u32 g_71019A9210;  // 0x71019A9210
extern u32 g_71019A9214;  // 0x71019A9214
extern u32 g_71019A9218;  // 0x71019A9218
extern u32 g_71019A921C;  // 0x71019A921C
extern u32 g_71019A9220;  // 0x71019A9220
extern u32 g_71019A9224;  // 0x71019A9224
extern bool g_71019A9228;  // 0x71019A9228
void F_71006FF510(void*) __asm__("Fn_71006FF510");
void F_71007D15E0(void*) __asm__("Fn_71007D15E0");

// 0x710116E650
void Init_0116E650() {
    g_71019A91EC = 0;
    g_71019A91F0 = 0x54484B41;
    g_71019A91F4 = 0x434F4D50;
    g_71019A91F8 = 0x54454D50;
    g_71019A91FC = 0;
    g_71019A9200 = 0x41435456;
    g_71019A9204 = 0x49435456;
    g_71019A9208 = 0;
    g_71019A920C = 0x41435456;
    g_71019A9210 = 0x49435456;
    g_71019A9214 = 0x5844454C;
    g_71019A9218 = 0x4C414354;
    g_71019A921C = 0x54414354;
    g_71019A9220 = 0x41434D50;
    g_71019A9224 = 0x49434D50;
    g_71019A9228 = RegisterType(0x40B5E1C6, (const void*)&F_71006FF510,
                                (const void*)&F_71007D15E0);  // hot
}
