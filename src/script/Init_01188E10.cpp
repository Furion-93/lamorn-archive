// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019AB7F8;  // 0x71019AB7F8
extern u32 g_71019AB7FC;  // 0x71019AB7FC
extern u32 g_71019AB800;  // 0x71019AB800
extern u32 g_71019AB804;  // 0x71019AB804
extern u32 g_71019AB808;  // 0x71019AB808
extern u32 g_71019AB80C;  // 0x71019AB80C
extern u32 g_71019AB810;  // 0x71019AB810
extern u32 g_71019AB814;  // 0x71019AB814
extern u32 g_71019AB818;  // 0x71019AB818
extern u32 g_71019AB81C;  // 0x71019AB81C
extern u32 g_71019AB820;  // 0x71019AB820
extern u32 g_71019AB824;  // 0x71019AB824
extern u32 g_71019AB828;  // 0x71019AB828
extern u32 g_71019AB82C;  // 0x71019AB82C
extern u32 g_71019AB830;  // 0x71019AB830
extern bool g_71019AB834;  // 0x71019AB834
void F_7100990300(void*) __asm__("Fn_7100990300");
void F_71009C8EC0(void*) __asm__("Fn_71009C8EC0");

// 0x7101188E10
void Init_01188E10() {
    g_71019AB7F8 = 0;
    g_71019AB7FC = 0x54484B41;
    g_71019AB800 = 0x434F4D50;
    g_71019AB804 = 0x54454D50;
    g_71019AB808 = 0;
    g_71019AB80C = 0x41435456;
    g_71019AB810 = 0x49435456;
    g_71019AB814 = 0;
    g_71019AB818 = 0x41435456;
    g_71019AB81C = 0x49435456;
    g_71019AB820 = 0x5844454C;
    g_71019AB824 = 0x4C414354;
    g_71019AB828 = 0x54414354;
    g_71019AB82C = 0x41434D50;
    g_71019AB830 = 0x49434D50;
    g_71019AB834 = RegisterType(0xA00D996B, (const void*)&F_7100990300,
                                (const void*)&F_71009C8EC0);  // hot
}
