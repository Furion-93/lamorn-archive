// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101987668;  // 0x7101987668
extern u32 g_710198766C;  // 0x710198766C
extern u32 g_7101987670;  // 0x7101987670
extern u32 g_7101987674;  // 0x7101987674
extern u32 g_7101987678;  // 0x7101987678
extern u32 g_710198767C;  // 0x710198767C
extern u32 g_7101987680;  // 0x7101987680
extern u32 g_7101987684;  // 0x7101987684
extern u32 g_7101987688;  // 0x7101987688
extern u32 g_710198768C;  // 0x710198768C
extern u32 g_7101987690;  // 0x7101987690
extern u32 g_7101987694;  // 0x7101987694
extern u32 g_7101987698;  // 0x7101987698
extern u32 g_710198769C;  // 0x710198769C
extern u32 g_71019876A0;  // 0x71019876A0
extern bool g_71019876A4;  // 0x71019876A4
void F_7100A17290(void*) __asm__("Fn_7100A17290");
void F_710098B5C0(void*) __asm__("Fn_710098B5C0");

// 0x71010BEEA0
void Init_010BEEA0() {
    g_7101987668 = 0;
    g_710198766C = 0x54484B41;
    g_7101987670 = 0x434F4D50;
    g_7101987674 = 0x54454D50;
    g_7101987678 = 0;
    g_710198767C = 0x41435456;
    g_7101987680 = 0x49435456;
    g_7101987684 = 0;
    g_7101987688 = 0x41435456;
    g_710198768C = 0x49435456;
    g_7101987690 = 0x5844454C;
    g_7101987694 = 0x4C414354;
    g_7101987698 = 0x54414354;
    g_710198769C = 0x41434D50;
    g_71019876A0 = 0x49434D50;
    g_71019876A4 = RegisterType(0x5FF8A028, (const void*)&F_7100A17290,
                                (const void*)&F_710098B5C0);  // hot
}
