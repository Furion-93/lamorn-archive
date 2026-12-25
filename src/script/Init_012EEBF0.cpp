// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101A8A848;  // 0x7101A8A848
extern u32 g_7101A8A84C;  // 0x7101A8A84C
extern u32 g_7101A8A850;  // 0x7101A8A850
extern u32 g_7101A8A854;  // 0x7101A8A854
extern u32 g_7101A8A858;  // 0x7101A8A858
extern u32 g_7101A8A85C;  // 0x7101A8A85C
extern u32 g_7101A8A860;  // 0x7101A8A860
extern u32 g_7101A8A864;  // 0x7101A8A864
extern u32 g_7101A8A868;  // 0x7101A8A868
extern u32 g_7101A8A86C;  // 0x7101A8A86C
extern u32 g_7101A8A870;  // 0x7101A8A870
extern u32 g_7101A8A874;  // 0x7101A8A874
extern u32 g_7101A8A878;  // 0x7101A8A878
extern u32 g_7101A8A87C;  // 0x7101A8A87C
extern u32 g_7101A8A880;  // 0x7101A8A880
extern bool g_7101A8A884;  // 0x7101A8A884
void F_7100D062B0(void*) __asm__("Fn_7100D062B0");
void F_7100D063B0(void*) __asm__("fn_7100D063B0");

// 0x71012EEBF0
void Init_012EEBF0() {
    g_7101A8A848 = 0;
    g_7101A8A84C = 0x54484B41;
    g_7101A8A850 = 0x434F4D50;
    g_7101A8A854 = 0x54454D50;
    g_7101A8A858 = 0;
    g_7101A8A85C = 0x41435456;
    g_7101A8A860 = 0x49435456;
    g_7101A8A864 = 0;
    g_7101A8A868 = 0x41435456;
    g_7101A8A86C = 0x49435456;
    g_7101A8A870 = 0x5844454C;
    g_7101A8A874 = 0x4C414354;
    g_7101A8A878 = 0x54414354;
    g_7101A8A87C = 0x41434D50;
    g_7101A8A880 = 0x49434D50;
    g_7101A8A884 = RegisterLocalType(0xC368AC8B, (const void*)&F_7100D062B0,
                                     (const void*)&F_7100D063B0);  // hot
}
