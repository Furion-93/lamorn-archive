// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019AB6F8;  // 0x71019AB6F8
extern u32 g_71019AB6FC;  // 0x71019AB6FC
extern u32 g_71019AB700;  // 0x71019AB700
extern u32 g_71019AB704;  // 0x71019AB704
extern u32 g_71019AB708;  // 0x71019AB708
extern u32 g_71019AB70C;  // 0x71019AB70C
extern u32 g_71019AB710;  // 0x71019AB710
extern u32 g_71019AB714;  // 0x71019AB714
extern u32 g_71019AB718;  // 0x71019AB718
extern u32 g_71019AB71C;  // 0x71019AB71C
extern u32 g_71019AB720;  // 0x71019AB720
extern u32 g_71019AB724;  // 0x71019AB724
extern u32 g_71019AB728;  // 0x71019AB728
extern u32 g_71019AB72C;  // 0x71019AB72C
extern u32 g_71019AB730;  // 0x71019AB730
extern bool g_71019AB734;  // 0x71019AB734
void F_710085E0D0(void*) __asm__("Fn_710085E0D0");
void F_71008BF6E0(void*) __asm__("Fn_71008BF6E0");

// 0x7101186030
void Init_01186030() {
    g_71019AB6F8 = 0;
    g_71019AB6FC = 0x54484B41;
    g_71019AB700 = 0x434F4D50;
    g_71019AB704 = 0x54454D50;
    g_71019AB708 = 0;
    g_71019AB70C = 0x41435456;
    g_71019AB710 = 0x49435456;
    g_71019AB714 = 0;
    g_71019AB718 = 0x41435456;
    g_71019AB71C = 0x49435456;
    g_71019AB720 = 0x5844454C;
    g_71019AB724 = 0x4C414354;
    g_71019AB728 = 0x54414354;
    g_71019AB72C = 0x41434D50;
    g_71019AB730 = 0x49434D50;
    g_71019AB734 = RegisterType(0x1A36F022, (const void*)&F_710085E0D0,
                                (const void*)&F_71008BF6E0);  // hot
}
