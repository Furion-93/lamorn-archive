// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019AC24C;  // 0x71019AC24C
extern u32 g_71019AC250;  // 0x71019AC250
extern u32 g_71019AC254;  // 0x71019AC254
extern u32 g_71019AC258;  // 0x71019AC258
extern u32 g_71019AC25C;  // 0x71019AC25C
extern u32 g_71019AC260;  // 0x71019AC260
extern u32 g_71019AC264;  // 0x71019AC264
extern u32 g_71019AC268;  // 0x71019AC268
extern u32 g_71019AC26C;  // 0x71019AC26C
extern u32 g_71019AC270;  // 0x71019AC270
extern u32 g_71019AC274;  // 0x71019AC274
extern u32 g_71019AC278;  // 0x71019AC278
extern u32 g_71019AC27C;  // 0x71019AC27C
extern u32 g_71019AC280;  // 0x71019AC280
extern u32 g_71019AC284;  // 0x71019AC284
extern bool g_71019AC288;  // 0x71019AC288
void F_71011A5C40(void*) __asm__("Fn_71011A5C40");
void F_71011A5CE0(void*) __asm__("Fn_71011A5CE0");

// 0x71011A6380
void Init_011A6380() {
    g_71019AC24C = 0;
    g_71019AC250 = 0x54484B41;
    g_71019AC254 = 0x434F4D50;
    g_71019AC258 = 0x54454D50;
    g_71019AC25C = 0;
    g_71019AC260 = 0x41435456;
    g_71019AC264 = 0x49435456;
    g_71019AC268 = 0;
    g_71019AC26C = 0x41435456;
    g_71019AC270 = 0x49435456;
    g_71019AC274 = 0x5844454C;
    g_71019AC278 = 0x4C414354;
    g_71019AC27C = 0x54414354;
    g_71019AC280 = 0x41434D50;
    g_71019AC284 = 0x49434D50;
    g_71019AC288 = RegisterType(0x1D8FDCE1, (const void*)&F_71011A5C40,
                                (const void*)&F_71011A5CE0);  // hot
}
