// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101979388;  // 0x7101979388
extern u32 g_710197938C;  // 0x710197938C
extern u32 g_7101979390;  // 0x7101979390
extern u32 g_7101979394;  // 0x7101979394
extern u32 g_7101979398;  // 0x7101979398
extern u32 g_710197939C;  // 0x710197939C
extern u32 g_71019793A0;  // 0x71019793A0
extern u32 g_71019793A4;  // 0x71019793A4
extern u32 g_71019793A8;  // 0x71019793A8
extern u32 g_71019793AC;  // 0x71019793AC
extern u32 g_71019793B0;  // 0x71019793B0
extern u32 g_71019793B4;  // 0x71019793B4
extern u32 g_71019793B8;  // 0x71019793B8
extern u32 g_71019793BC;  // 0x71019793BC
extern u32 g_71019793C0;  // 0x71019793C0
extern bool g_71019793C4;  // 0x71019793C4
void F_71009A0F40(void*) __asm__("Fn_71009A0F40");
void F_7100946460(void*) __asm__("Fn_7100946460");

// 0x710108A0C0
void Init_0108A0C0() {
    g_7101979388 = 0;
    g_710197938C = 0x54484B41;
    g_7101979390 = 0x434F4D50;
    g_7101979394 = 0x54454D50;
    g_7101979398 = 0;
    g_710197939C = 0x41435456;
    g_71019793A0 = 0x49435456;
    g_71019793A4 = 0;
    g_71019793A8 = 0x41435456;
    g_71019793AC = 0x49435456;
    g_71019793B0 = 0x5844454C;
    g_71019793B4 = 0x4C414354;
    g_71019793B8 = 0x54414354;
    g_71019793BC = 0x41434D50;
    g_71019793C0 = 0x49434D50;
    g_71019793C4 = RegisterType(0xF9AC7789, (const void*)&F_71009A0F40,
                                (const void*)&F_7100946460);  // hot
}
