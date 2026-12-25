// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019758F8;  // 0x71019758F8
extern u32 g_71019758FC;  // 0x71019758FC
extern u32 g_7101975900;  // 0x7101975900
extern u32 g_7101975904;  // 0x7101975904
extern u32 g_7101975908;  // 0x7101975908
extern u32 g_710197590C;  // 0x710197590C
extern u32 g_7101975910;  // 0x7101975910
extern u32 g_7101975914;  // 0x7101975914
extern u32 g_7101975918;  // 0x7101975918
extern u32 g_710197591C;  // 0x710197591C
extern u32 g_7101975920;  // 0x7101975920
extern u32 g_7101975924;  // 0x7101975924
extern u32 g_7101975928;  // 0x7101975928
extern u32 g_710197592C;  // 0x710197592C
extern u32 g_7101975930;  // 0x7101975930
extern bool g_7101975934;  // 0x7101975934
void F_7100839E30(void*) __asm__("Fn_7100839E30");
void F_71007ADDC0(void*) __asm__("Fn_71007ADDC0");

// 0x7101055400
void Init_01055400() {
    g_71019758F8 = 0;
    g_71019758FC = 0x54484B41;
    g_7101975900 = 0x434F4D50;
    g_7101975904 = 0x54454D50;
    g_7101975908 = 0;
    g_710197590C = 0x41435456;
    g_7101975910 = 0x49435456;
    g_7101975914 = 0;
    g_7101975918 = 0x41435456;
    g_710197591C = 0x49435456;
    g_7101975920 = 0x5844454C;
    g_7101975924 = 0x4C414354;
    g_7101975928 = 0x54414354;
    g_710197592C = 0x41434D50;
    g_7101975930 = 0x49434D50;
    g_7101975934 = RegisterType(0x960F7BF, (const void*)&F_7100839E30,
                                (const void*)&F_71007ADDC0);  // hot
}
