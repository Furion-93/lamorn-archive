// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_71019A8E00;  // 0x71019A8E00
extern u32 g_71019A8DC4;  // 0x71019A8DC4
extern u32 g_71019A8DC8;  // 0x71019A8DC8
extern u32 g_71019A8DCC;  // 0x71019A8DCC
extern u32 g_71019A8DD0;  // 0x71019A8DD0
extern u32 g_71019A8DD4;  // 0x71019A8DD4
extern u32 g_71019A8DD8;  // 0x71019A8DD8
extern u32 g_71019A8DDC;  // 0x71019A8DDC
extern u32 g_71019A8DE0;  // 0x71019A8DE0
extern u32 g_71019A8DE4;  // 0x71019A8DE4
extern u32 g_71019A8DE8;  // 0x71019A8DE8
extern u32 g_71019A8DEC;  // 0x71019A8DEC
extern u32 g_71019A8DF0;  // 0x71019A8DF0
extern u32 g_71019A8DF4;  // 0x71019A8DF4
extern u32 g_71019A8DF8;  // 0x71019A8DF8
extern u32 g_71019A8DFC;  // 0x71019A8DFC
extern bool g_71019A8E08;  // 0x71019A8E08
void F_7100B2C450(void*) __asm__("Fn_7100B2C450");
void F_7100B056B0(void*) __asm__("Fn_7100B056B0");

// 0x7101166660
void Init_01166660() {
    g_71019A8DC4 = 0;
    g_71019A8DC8 = 0x54484B41;
    g_71019A8DCC = 0x434F4D50;
    g_71019A8DD0 = 0x54454D50;
    g_71019A8DD4 = 0;
    g_71019A8DD8 = 0x41435456;
    g_71019A8DDC = 0x49435456;
    g_71019A8DE0 = 0;
    g_71019A8DE4 = 0x41435456;
    g_71019A8DE8 = 0x49435456;
    g_71019A8DEC = 0x5844454C;
    g_71019A8DF0 = 0x4C414354;
    g_71019A8DF4 = 0x54414354;
    g_71019A8DF8 = 0x41434D50;
    g_71019A8DFC = 0x49434D50;
    g_71019A8E00 = 0xFFFFFFFFFFFFFFFF;
    g_71019A8E08 = RegisterType(0xBE07F987, (const void*)&F_7100B2C450,
                                (const void*)&F_7100B056B0);  // hot
}
