// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019AB1EC;  // 0x71019AB1EC
extern u32 g_71019AB1F0;  // 0x71019AB1F0
extern u32 g_71019AB1F4;  // 0x71019AB1F4
extern u32 g_71019AB1F8;  // 0x71019AB1F8
extern u32 g_71019AB1FC;  // 0x71019AB1FC
extern u32 g_71019AB200;  // 0x71019AB200
extern u32 g_71019AB204;  // 0x71019AB204
extern u32 g_71019AB208;  // 0x71019AB208
extern u32 g_71019AB20C;  // 0x71019AB20C
extern u32 g_71019AB210;  // 0x71019AB210
extern u32 g_71019AB214;  // 0x71019AB214
extern u32 g_71019AB218;  // 0x71019AB218
extern u32 g_71019AB21C;  // 0x71019AB21C
extern u32 g_71019AB220;  // 0x71019AB220
extern u32 g_71019AB224;  // 0x71019AB224
extern bool g_71019AB228;  // 0x71019AB228
void F_7100C8EA60(void*) __asm__("fn_7100C8EA60");
void F_710041D990(void*) __asm__("fn_710041D990");

// 0x7101173330
void Init_01173330() {
    g_71019AB1EC = 0;
    g_71019AB1F0 = 0x54484B41;
    g_71019AB1F4 = 0x434F4D50;
    g_71019AB1F8 = 0x54454D50;
    g_71019AB1FC = 0;
    g_71019AB200 = 0x41435456;
    g_71019AB204 = 0x49435456;
    g_71019AB208 = 0;
    g_71019AB20C = 0x41435456;
    g_71019AB210 = 0x49435456;
    g_71019AB214 = 0x5844454C;
    g_71019AB218 = 0x4C414354;
    g_71019AB21C = 0x54414354;
    g_71019AB220 = 0x41434D50;
    g_71019AB224 = 0x49434D50;
    g_71019AB228 = RegisterType(0x20E28FC0, (const void*)&F_7100C8EA60,
                                (const void*)&F_710041D990);  // hot
}
