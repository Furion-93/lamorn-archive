// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019B5BC4;  // 0x71019B5BC4
extern u32 g_71019B5BC8;  // 0x71019B5BC8
extern u32 g_71019B5BCC;  // 0x71019B5BCC
extern u32 g_71019B5BD0;  // 0x71019B5BD0
extern u32 g_71019B5BD4;  // 0x71019B5BD4
extern u32 g_71019B5BD8;  // 0x71019B5BD8
extern u32 g_71019B5BDC;  // 0x71019B5BDC
extern u32 g_71019B5BE0;  // 0x71019B5BE0
extern u32 g_71019B5BE4;  // 0x71019B5BE4
extern u32 g_71019B5BE8;  // 0x71019B5BE8
extern u32 g_71019B5BEC;  // 0x71019B5BEC
extern u32 g_71019B5BF0;  // 0x71019B5BF0
extern u32 g_71019B5BF4;  // 0x71019B5BF4
extern u32 g_71019B5BF8;  // 0x71019B5BF8
extern u32 g_71019B5BFC;  // 0x71019B5BFC
extern bool g_71019B5C00;  // 0x71019B5C00
void F_71011B04B0(void*) __asm__("Fn_71011B04B0");
void F_71011B0550(void*) __asm__("Fn_71011B0550");

// 0x71011B0D00
void Init_011B0D00() {
    g_71019B5BC4 = 0;
    g_71019B5BC8 = 0x54484B41;
    g_71019B5BCC = 0x434F4D50;
    g_71019B5BD0 = 0x54454D50;
    g_71019B5BD4 = 0;
    g_71019B5BD8 = 0x41435456;
    g_71019B5BDC = 0x49435456;
    g_71019B5BE0 = 0;
    g_71019B5BE4 = 0x41435456;
    g_71019B5BE8 = 0x49435456;
    g_71019B5BEC = 0x5844454C;
    g_71019B5BF0 = 0x4C414354;
    g_71019B5BF4 = 0x54414354;
    g_71019B5BF8 = 0x41434D50;
    g_71019B5BFC = 0x49434D50;
    g_71019B5C00 = RegisterType(0xDB685129, (const void*)&F_71011B04B0,
                                (const void*)&F_71011B0550);  // hot
}
