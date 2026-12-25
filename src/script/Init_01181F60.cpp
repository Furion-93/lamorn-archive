// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019AB638;  // 0x71019AB638
extern u32 g_71019AB63C;  // 0x71019AB63C
extern u32 g_71019AB640;  // 0x71019AB640
extern u32 g_71019AB644;  // 0x71019AB644
extern u32 g_71019AB648;  // 0x71019AB648
extern u32 g_71019AB64C;  // 0x71019AB64C
extern u32 g_71019AB650;  // 0x71019AB650
extern u32 g_71019AB654;  // 0x71019AB654
extern u32 g_71019AB658;  // 0x71019AB658
extern u32 g_71019AB65C;  // 0x71019AB65C
extern u32 g_71019AB660;  // 0x71019AB660
extern u32 g_71019AB664;  // 0x71019AB664
extern u32 g_71019AB668;  // 0x71019AB668
extern u32 g_71019AB66C;  // 0x71019AB66C
extern u32 g_71019AB670;  // 0x71019AB670
extern bool g_71019AB674;  // 0x71019AB674
void F_710093D2B0(void*) __asm__("Fn_710093D2B0");
void F_7100979D40(void*) __asm__("Fn_7100979D40");

// 0x7101181F60
void Init_01181F60() {
    g_71019AB638 = 0;
    g_71019AB63C = 0x54484B41;
    g_71019AB640 = 0x434F4D50;
    g_71019AB644 = 0x54454D50;
    g_71019AB648 = 0;
    g_71019AB64C = 0x41435456;
    g_71019AB650 = 0x49435456;
    g_71019AB654 = 0;
    g_71019AB658 = 0x41435456;
    g_71019AB65C = 0x49435456;
    g_71019AB660 = 0x5844454C;
    g_71019AB664 = 0x4C414354;
    g_71019AB668 = 0x54414354;
    g_71019AB66C = 0x41434D50;
    g_71019AB670 = 0x49434D50;
    g_71019AB674 = RegisterType(0xE8FDBD42, (const void*)&F_710093D2B0,
                                (const void*)&F_7100979D40);  // hot
}
