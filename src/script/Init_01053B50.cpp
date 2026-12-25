// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019757F8;  // 0x71019757F8
extern u32 g_71019757FC;  // 0x71019757FC
extern u32 g_7101975800;  // 0x7101975800
extern u32 g_7101975804;  // 0x7101975804
extern u32 g_7101975808;  // 0x7101975808
extern u32 g_710197580C;  // 0x710197580C
extern u32 g_7101975810;  // 0x7101975810
extern u32 g_7101975814;  // 0x7101975814
extern u32 g_7101975818;  // 0x7101975818
extern u32 g_710197581C;  // 0x710197581C
extern u32 g_7101975820;  // 0x7101975820
extern u32 g_7101975824;  // 0x7101975824
extern u32 g_7101975828;  // 0x7101975828
extern u32 g_710197582C;  // 0x710197582C
extern u32 g_7101975830;  // 0x7101975830
extern bool g_7101975834;  // 0x7101975834
void F_71009C4750(void*) __asm__("Fn_71009C4750");
void F_7100945850(void*) __asm__("Fn_7100945850");

// 0x7101053B50
void Init_01053B50() {
    g_71019757F8 = 0;
    g_71019757FC = 0x54484B41;
    g_7101975800 = 0x434F4D50;
    g_7101975804 = 0x54454D50;
    g_7101975808 = 0;
    g_710197580C = 0x41435456;
    g_7101975810 = 0x49435456;
    g_7101975814 = 0;
    g_7101975818 = 0x41435456;
    g_710197581C = 0x49435456;
    g_7101975820 = 0x5844454C;
    g_7101975824 = 0x4C414354;
    g_7101975828 = 0x54414354;
    g_710197582C = 0x41434D50;
    g_7101975830 = 0x49434D50;
    g_7101975834 = RegisterType(0xF714C12B, (const void*)&F_71009C4750,
                                (const void*)&F_7100945850);  // hot
}
