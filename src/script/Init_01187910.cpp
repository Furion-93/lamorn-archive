// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019AB778;  // 0x71019AB778
extern u32 g_71019AB77C;  // 0x71019AB77C
extern u32 g_71019AB780;  // 0x71019AB780
extern u32 g_71019AB784;  // 0x71019AB784
extern u32 g_71019AB788;  // 0x71019AB788
extern u32 g_71019AB78C;  // 0x71019AB78C
extern u32 g_71019AB790;  // 0x71019AB790
extern u32 g_71019AB794;  // 0x71019AB794
extern u32 g_71019AB798;  // 0x71019AB798
extern u32 g_71019AB79C;  // 0x71019AB79C
extern u32 g_71019AB7A0;  // 0x71019AB7A0
extern u32 g_71019AB7A4;  // 0x71019AB7A4
extern u32 g_71019AB7A8;  // 0x71019AB7A8
extern u32 g_71019AB7AC;  // 0x71019AB7AC
extern u32 g_71019AB7B0;  // 0x71019AB7B0
extern bool g_71019AB7B4;  // 0x71019AB7B4
void F_71007AF060(void*) __asm__("Fn_71007AF060");
void F_7100842B70(void*) __asm__("Fn_7100842B70");

// 0x7101187910
void Init_01187910() {
    g_71019AB778 = 0;
    g_71019AB77C = 0x54484B41;
    g_71019AB780 = 0x434F4D50;
    g_71019AB784 = 0x54454D50;
    g_71019AB788 = 0;
    g_71019AB78C = 0x41435456;
    g_71019AB790 = 0x49435456;
    g_71019AB794 = 0;
    g_71019AB798 = 0x41435456;
    g_71019AB79C = 0x49435456;
    g_71019AB7A0 = 0x5844454C;
    g_71019AB7A4 = 0x4C414354;
    g_71019AB7A8 = 0x54414354;
    g_71019AB7AC = 0x41434D50;
    g_71019AB7B0 = 0x49434D50;
    g_71019AB7B4 = RegisterType(0x6B5E8B19, (const void*)&F_71007AF060,
                                (const void*)&F_7100842B70);  // hot
}
