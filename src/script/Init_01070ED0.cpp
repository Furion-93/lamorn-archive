// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101978708;  // 0x7101978708
extern u32 g_710197870C;  // 0x710197870C
extern u32 g_7101978710;  // 0x7101978710
extern u32 g_7101978714;  // 0x7101978714
extern u32 g_7101978718;  // 0x7101978718
extern u32 g_710197871C;  // 0x710197871C
extern u32 g_7101978720;  // 0x7101978720
extern u32 g_7101978724;  // 0x7101978724
extern u32 g_7101978728;  // 0x7101978728
extern u32 g_710197872C;  // 0x710197872C
extern u32 g_7101978730;  // 0x7101978730
extern u32 g_7101978734;  // 0x7101978734
extern u32 g_7101978738;  // 0x7101978738
extern u32 g_710197873C;  // 0x710197873C
extern u32 g_7101978740;  // 0x7101978740
extern bool g_7101978744;  // 0x7101978744
void F_7100C56080(void*) __asm__("fn_7100C56080");
void F_7100C561C0(void*) __asm__("fn_7100C561C0");

// 0x7101070ED0
void Init_01070ED0() {
    g_7101978708 = 0;
    g_710197870C = 0x54484B41;
    g_7101978710 = 0x434F4D50;
    g_7101978714 = 0x54454D50;
    g_7101978718 = 0;
    g_710197871C = 0x41435456;
    g_7101978720 = 0x49435456;
    g_7101978724 = 0;
    g_7101978728 = 0x41435456;
    g_710197872C = 0x49435456;
    g_7101978730 = 0x5844454C;
    g_7101978734 = 0x4C414354;
    g_7101978738 = 0x54414354;
    g_710197873C = 0x41434D50;
    g_7101978740 = 0x49434D50;
    g_7101978744 = RegisterType(0xC5F53342, (const void*)&F_7100C56080,
                                (const void*)&F_7100C561C0);  // hot
}
