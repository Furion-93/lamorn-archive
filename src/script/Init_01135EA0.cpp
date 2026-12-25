// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019991E4;  // 0x71019991E4
extern u32 g_71019991E8;  // 0x71019991E8
extern u32 g_71019991EC;  // 0x71019991EC
extern u32 g_71019991F0;  // 0x71019991F0
extern u32 g_71019991F4;  // 0x71019991F4
extern u32 g_71019991F8;  // 0x71019991F8
extern u32 g_71019991FC;  // 0x71019991FC
extern u32 g_7101999200;  // 0x7101999200
extern u32 g_7101999204;  // 0x7101999204
extern u32 g_7101999208;  // 0x7101999208
extern u32 g_710199920C;  // 0x710199920C
extern u32 g_7101999210;  // 0x7101999210
extern u32 g_7101999214;  // 0x7101999214
extern u32 g_7101999218;  // 0x7101999218
extern u32 g_710199921C;  // 0x710199921C
extern bool g_7101999220;  // 0x7101999220
void F_7100C7CBD0(void*) __asm__("fn_7100C7CBD0");
void F_7101135800(void*) __asm__("fn_7101135800");

// 0x7101135EA0
void Init_01135EA0() {
    g_71019991E4 = 0;
    g_71019991E8 = 0x54484B41;
    g_71019991EC = 0x434F4D50;
    g_71019991F0 = 0x54454D50;
    g_71019991F4 = 0;
    g_71019991F8 = 0x41435456;
    g_71019991FC = 0x49435456;
    g_7101999200 = 0;
    g_7101999204 = 0x41435456;
    g_7101999208 = 0x49435456;
    g_710199920C = 0x5844454C;
    g_7101999210 = 0x4C414354;
    g_7101999214 = 0x54414354;
    g_7101999218 = 0x41434D50;
    g_710199921C = 0x49434D50;
    g_7101999220 = RegisterType(0x3E5D2D22, (const void*)&F_7100C7CBD0,
                                (const void*)&F_7101135800);  // hot
}
