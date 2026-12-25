// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101974730;  // 0x7101974730
extern u32 g_7101974734;  // 0x7101974734
extern u32 g_7101974738;  // 0x7101974738
extern u32 g_710197473C;  // 0x710197473C
extern u32 g_7101974740;  // 0x7101974740
extern u32 g_7101974744;  // 0x7101974744
extern u32 g_7101974748;  // 0x7101974748
extern u32 g_710197474C;  // 0x710197474C
extern u32 g_7101974750;  // 0x7101974750
extern u32 g_7101974754;  // 0x7101974754
extern u32 g_7101974758;  // 0x7101974758
extern u32 g_710197475C;  // 0x710197475C
extern u32 g_7101974760;  // 0x7101974760
extern u32 g_7101974764;  // 0x7101974764
extern u32 g_7101974768;  // 0x7101974768
extern bool g_710197476C;  // 0x710197476C
void F_7100850040(void*) __asm__("Fn_7100850040");
void F_71007C5810(void*) __asm__("Fn_71007C5810");

// 0x7101039B10
void Init_01039B10() {
    g_7101974730 = 0;
    g_7101974734 = 0x54484B41;
    g_7101974738 = 0x434F4D50;
    g_710197473C = 0x54454D50;
    g_7101974740 = 0;
    g_7101974744 = 0x41435456;
    g_7101974748 = 0x49435456;
    g_710197474C = 0;
    g_7101974750 = 0x41435456;
    g_7101974754 = 0x49435456;
    g_7101974758 = 0x5844454C;
    g_710197475C = 0x4C414354;
    g_7101974760 = 0x54414354;
    g_7101974764 = 0x41434D50;
    g_7101974768 = 0x49434D50;
    g_710197476C = RegisterType(0xCA3EEA, (const void*)&F_7100850040,
                                (const void*)&F_71007C5810);  // hot
}
