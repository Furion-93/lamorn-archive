// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101975278;  // 0x7101975278
extern u32 g_710197527C;  // 0x710197527C
extern u32 g_7101975280;  // 0x7101975280
extern u32 g_7101975284;  // 0x7101975284
extern u32 g_7101975288;  // 0x7101975288
extern u32 g_710197528C;  // 0x710197528C
extern u32 g_7101975290;  // 0x7101975290
extern u32 g_7101975294;  // 0x7101975294
extern u32 g_7101975298;  // 0x7101975298
extern u32 g_710197529C;  // 0x710197529C
extern u32 g_71019752A0;  // 0x71019752A0
extern u32 g_71019752A4;  // 0x71019752A4
extern u32 g_71019752A8;  // 0x71019752A8
extern u32 g_71019752AC;  // 0x71019752AC
extern u32 g_71019752B0;  // 0x71019752B0
extern bool g_71019752B4;  // 0x71019752B4
void F_7100C52720(void*) __asm__("fn_7100C52720");
void F_7100C52880(void*) __asm__("fn_7100C52880");

// 0x710104AF50
void Init_0104AF50() {
    g_7101975278 = 0;
    g_710197527C = 0x54484B41;
    g_7101975280 = 0x434F4D50;
    g_7101975284 = 0x54454D50;
    g_7101975288 = 0;
    g_710197528C = 0x41435456;
    g_7101975290 = 0x49435456;
    g_7101975294 = 0;
    g_7101975298 = 0x41435456;
    g_710197529C = 0x49435456;
    g_71019752A0 = 0x5844454C;
    g_71019752A4 = 0x4C414354;
    g_71019752A8 = 0x54414354;
    g_71019752AC = 0x41434D50;
    g_71019752B0 = 0x49434D50;
    g_71019752B4 = RegisterType(0x7EA320C4, (const void*)&F_7100C52720,
                                (const void*)&F_7100C52880);  // hot
}
