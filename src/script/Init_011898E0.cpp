// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019AB838;  // 0x71019AB838
extern u32 g_71019AB83C;  // 0x71019AB83C
extern u32 g_71019AB840;  // 0x71019AB840
extern u32 g_71019AB844;  // 0x71019AB844
extern u32 g_71019AB848;  // 0x71019AB848
extern u32 g_71019AB84C;  // 0x71019AB84C
extern u32 g_71019AB850;  // 0x71019AB850
extern u32 g_71019AB854;  // 0x71019AB854
extern u32 g_71019AB858;  // 0x71019AB858
extern u32 g_71019AB85C;  // 0x71019AB85C
extern u32 g_71019AB860;  // 0x71019AB860
extern u32 g_71019AB864;  // 0x71019AB864
extern u32 g_71019AB868;  // 0x71019AB868
extern u32 g_71019AB86C;  // 0x71019AB86C
extern u32 g_71019AB870;  // 0x71019AB870
extern bool g_71019AB874;  // 0x71019AB874
void F_7100573530(void*) __asm__("Fn_7100573530");
void F_71006628D0(void*) __asm__("Fn_71006628D0");

// 0x71011898E0
void Init_011898E0() {
    g_71019AB838 = 0;
    g_71019AB83C = 0x54484B41;
    g_71019AB840 = 0x434F4D50;
    g_71019AB844 = 0x54454D50;
    g_71019AB848 = 0;
    g_71019AB84C = 0x41435456;
    g_71019AB850 = 0x49435456;
    g_71019AB854 = 0;
    g_71019AB858 = 0x41435456;
    g_71019AB85C = 0x49435456;
    g_71019AB860 = 0x5844454C;
    g_71019AB864 = 0x4C414354;
    g_71019AB868 = 0x54414354;
    g_71019AB86C = 0x41434D50;
    g_71019AB870 = 0x49434D50;
    g_71019AB874 = RegisterType(0x91ADF011, (const void*)&F_7100573530,
                                (const void*)&F_71006628D0);  // hot
}
