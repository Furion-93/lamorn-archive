// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019ABDB8;  // 0x71019ABDB8
extern u32 g_71019ABDBC;  // 0x71019ABDBC
extern u32 g_71019ABDC0;  // 0x71019ABDC0
extern u32 g_71019ABDC4;  // 0x71019ABDC4
extern u32 g_71019ABDC8;  // 0x71019ABDC8
extern u32 g_71019ABDCC;  // 0x71019ABDCC
extern u32 g_71019ABDD0;  // 0x71019ABDD0
extern u32 g_71019ABDD4;  // 0x71019ABDD4
extern u32 g_71019ABDD8;  // 0x71019ABDD8
extern u32 g_71019ABDDC;  // 0x71019ABDDC
extern u32 g_71019ABDE0;  // 0x71019ABDE0
extern u32 g_71019ABDE4;  // 0x71019ABDE4
extern u32 g_71019ABDE8;  // 0x71019ABDE8
extern u32 g_71019ABDEC;  // 0x71019ABDEC
extern u32 g_71019ABDF0;  // 0x71019ABDF0
extern bool g_71019ABDF4;  // 0x71019ABDF4
void F_71006BB610(void*) __asm__("Fn_71006BB610");
void F_7100735530(void*) __asm__("Fn_7100735530");

// 0x710119D010
void Init_0119D010() {
    g_71019ABDB8 = 0;
    g_71019ABDBC = 0x54484B41;
    g_71019ABDC0 = 0x434F4D50;
    g_71019ABDC4 = 0x54454D50;
    g_71019ABDC8 = 0;
    g_71019ABDCC = 0x41435456;
    g_71019ABDD0 = 0x49435456;
    g_71019ABDD4 = 0;
    g_71019ABDD8 = 0x41435456;
    g_71019ABDDC = 0x49435456;
    g_71019ABDE0 = 0x5844454C;
    g_71019ABDE4 = 0x4C414354;
    g_71019ABDE8 = 0x54414354;
    g_71019ABDEC = 0x41434D50;
    g_71019ABDF0 = 0x49434D50;
    g_71019ABDF4 = RegisterType(0xFA165299, (const void*)&F_71006BB610,
                                (const void*)&F_7100735530);  // hot
}
