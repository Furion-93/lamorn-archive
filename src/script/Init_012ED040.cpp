// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101A8A728;  // 0x7101A8A728
extern u32 g_7101A8A72C;  // 0x7101A8A72C
extern u32 g_7101A8A730;  // 0x7101A8A730
extern u32 g_7101A8A734;  // 0x7101A8A734
extern u32 g_7101A8A738;  // 0x7101A8A738
extern u32 g_7101A8A73C;  // 0x7101A8A73C
extern u32 g_7101A8A740;  // 0x7101A8A740
extern u32 g_7101A8A744;  // 0x7101A8A744
extern u32 g_7101A8A748;  // 0x7101A8A748
extern u32 g_7101A8A74C;  // 0x7101A8A74C
extern u32 g_7101A8A750;  // 0x7101A8A750
extern u32 g_7101A8A754;  // 0x7101A8A754
extern u32 g_7101A8A758;  // 0x7101A8A758
extern u32 g_7101A8A75C;  // 0x7101A8A75C
extern u32 g_7101A8A760;  // 0x7101A8A760
extern bool g_7101A8A764;  // 0x7101A8A764
void F_71012EC920(void*) __asm__("Fn_71012EC920");
void F_71012EC9C0(void*) __asm__("Fn_71012EC9C0");

// 0x71012ED040
void Init_012ED040() {
    g_7101A8A728 = 0;
    g_7101A8A72C = 0x54484B41;
    g_7101A8A730 = 0x434F4D50;
    g_7101A8A734 = 0x54454D50;
    g_7101A8A738 = 0;
    g_7101A8A73C = 0x41435456;
    g_7101A8A740 = 0x49435456;
    g_7101A8A744 = 0;
    g_7101A8A748 = 0x41435456;
    g_7101A8A74C = 0x49435456;
    g_7101A8A750 = 0x5844454C;
    g_7101A8A754 = 0x4C414354;
    g_7101A8A758 = 0x54414354;
    g_7101A8A75C = 0x41434D50;
    g_7101A8A760 = 0x49434D50;
    g_7101A8A764 = RegisterLocalType(0xFD60BDA4, (const void*)&F_71012EC920,
                                     (const void*)&F_71012EC9C0);  // hot
}
