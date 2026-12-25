// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_710197482C;  // 0x710197482C
extern u32 g_7101974830;  // 0x7101974830
extern u32 g_7101974834;  // 0x7101974834
extern u32 g_7101974838;  // 0x7101974838
extern u32 g_710197483C;  // 0x710197483C
extern u32 g_7101974840;  // 0x7101974840
extern u32 g_7101974844;  // 0x7101974844
extern u32 g_7101974848;  // 0x7101974848
extern u32 g_710197484C;  // 0x710197484C
extern u32 g_7101974850;  // 0x7101974850
extern u32 g_7101974854;  // 0x7101974854
extern u32 g_7101974858;  // 0x7101974858
extern u32 g_710197485C;  // 0x710197485C
extern u32 g_7101974860;  // 0x7101974860
extern u32 g_7101974864;  // 0x7101974864
extern bool g_7101974868;  // 0x7101974868
void F_7100A71950(void*) __asm__("Fn_7100A71950");
void F_71009DE090(void*) __asm__("Fn_71009DE090");

// 0x710103AA20
void Init_0103AA20() {
    g_710197482C = 0;
    g_7101974830 = 0x54484B41;
    g_7101974834 = 0x434F4D50;
    g_7101974838 = 0x54454D50;
    g_710197483C = 0;
    g_7101974840 = 0x41435456;
    g_7101974844 = 0x49435456;
    g_7101974848 = 0;
    g_710197484C = 0x41435456;
    g_7101974850 = 0x49435456;
    g_7101974854 = 0x5844454C;
    g_7101974858 = 0x4C414354;
    g_710197485C = 0x54414354;
    g_7101974860 = 0x41434D50;
    g_7101974864 = 0x49434D50;
    g_7101974868 = RegisterType(0xEF6270CB, (const void*)&F_7100A71950,
                                (const void*)&F_71009DE090);  // hot
}
