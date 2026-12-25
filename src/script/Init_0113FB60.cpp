// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019995FC;  // 0x71019995FC
extern u32 g_7101999600;  // 0x7101999600
extern u32 g_7101999604;  // 0x7101999604
extern u32 g_7101999608;  // 0x7101999608
extern u32 g_710199960C;  // 0x710199960C
extern u32 g_7101999610;  // 0x7101999610
extern u32 g_7101999614;  // 0x7101999614
extern u32 g_7101999618;  // 0x7101999618
extern u32 g_710199961C;  // 0x710199961C
extern u32 g_7101999620;  // 0x7101999620
extern u32 g_7101999624;  // 0x7101999624
extern u32 g_7101999628;  // 0x7101999628
extern u32 g_710199962C;  // 0x710199962C
extern u32 g_7101999630;  // 0x7101999630
extern u32 g_7101999634;  // 0x7101999634
extern bool g_7101999638;  // 0x7101999638
void F_710113F230(void*) __asm__("Fn_710113F230");
void F_710113F2D0(void*) __asm__("Fn_710113F2D0");

// 0x710113FB60
void Init_0113FB60() {
    g_71019995FC = 0;
    g_7101999600 = 0x54484B41;
    g_7101999604 = 0x434F4D50;
    g_7101999608 = 0x54454D50;
    g_710199960C = 0;
    g_7101999610 = 0x41435456;
    g_7101999614 = 0x49435456;
    g_7101999618 = 0;
    g_710199961C = 0x41435456;
    g_7101999620 = 0x49435456;
    g_7101999624 = 0x5844454C;
    g_7101999628 = 0x4C414354;
    g_710199962C = 0x54414354;
    g_7101999630 = 0x41434D50;
    g_7101999634 = 0x49434D50;
    g_7101999638 = RegisterType(0x7666FFFB, (const void*)&F_710113F230,
                                (const void*)&F_710113F2D0);  // hot
}
