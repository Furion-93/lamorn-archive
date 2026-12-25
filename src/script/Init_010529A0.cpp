// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101975738;  // 0x7101975738
extern u32 g_710197573C;  // 0x710197573C
extern u32 g_7101975740;  // 0x7101975740
extern u32 g_7101975744;  // 0x7101975744
extern u32 g_7101975748;  // 0x7101975748
extern u32 g_710197574C;  // 0x710197574C
extern u32 g_7101975750;  // 0x7101975750
extern u32 g_7101975754;  // 0x7101975754
extern u32 g_7101975758;  // 0x7101975758
extern u32 g_710197575C;  // 0x710197575C
extern u32 g_7101975760;  // 0x7101975760
extern u32 g_7101975764;  // 0x7101975764
extern u32 g_7101975768;  // 0x7101975768
extern u32 g_710197576C;  // 0x710197576C
extern u32 g_7101975770;  // 0x7101975770
extern bool g_7101975774;  // 0x7101975774
void F_7100A678C0(void*) __asm__("Fn_7100A678C0");
void F_71009D42C0(void*) __asm__("Fn_71009D42C0");

// 0x71010529A0
void Init_010529A0() {
    g_7101975738 = 0;
    g_710197573C = 0x54484B41;
    g_7101975740 = 0x434F4D50;
    g_7101975744 = 0x54454D50;
    g_7101975748 = 0;
    g_710197574C = 0x41435456;
    g_7101975750 = 0x49435456;
    g_7101975754 = 0;
    g_7101975758 = 0x41435456;
    g_710197575C = 0x49435456;
    g_7101975760 = 0x5844454C;
    g_7101975764 = 0x4C414354;
    g_7101975768 = 0x54414354;
    g_710197576C = 0x41434D50;
    g_7101975770 = 0x49434D50;
    g_7101975774 = RegisterType(0x1DD71CA2, (const void*)&F_7100A678C0,
                                (const void*)&F_71009D42C0);  // hot
}
