// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019BD820;  // 0x71019BD820
extern u32 g_71019BD824;  // 0x71019BD824
extern u32 g_71019BD828;  // 0x71019BD828
extern u32 g_71019BD82C;  // 0x71019BD82C
extern u32 g_71019BD830;  // 0x71019BD830
extern u32 g_71019BD834;  // 0x71019BD834
extern u32 g_71019BD838;  // 0x71019BD838
extern u32 g_71019BD83C;  // 0x71019BD83C
extern u32 g_71019BD840;  // 0x71019BD840
extern u32 g_71019BD844;  // 0x71019BD844
extern u32 g_71019BD848;  // 0x71019BD848
extern u32 g_71019BD84C;  // 0x71019BD84C
extern u32 g_71019BD850;  // 0x71019BD850
extern u32 g_71019BD854;  // 0x71019BD854
extern u32 g_71019BD858;  // 0x71019BD858
extern bool g_71019BD85C;  // 0x71019BD85C
void F_71011BDBC0(void*) __asm__("Fn_71011BDBC0");
void F_71011BDC60(void*) __asm__("Fn_71011BDC60");

// 0x71011BE570
void Init_011BE570() {
    g_71019BD820 = 0;
    g_71019BD824 = 0x54484B41;
    g_71019BD828 = 0x434F4D50;
    g_71019BD82C = 0x54454D50;
    g_71019BD830 = 0;
    g_71019BD834 = 0x41435456;
    g_71019BD838 = 0x49435456;
    g_71019BD83C = 0;
    g_71019BD840 = 0x41435456;
    g_71019BD844 = 0x49435456;
    g_71019BD848 = 0x5844454C;
    g_71019BD84C = 0x4C414354;
    g_71019BD850 = 0x54414354;
    g_71019BD854 = 0x41434D50;
    g_71019BD858 = 0x49434D50;
    g_71019BD85C = RegisterType(0xF492D01B, (const void*)&F_71011BDBC0,
                                (const void*)&F_71011BDC60);  // hot
}
