// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019AB8F8;  // 0x71019AB8F8
extern u32 g_71019AB8FC;  // 0x71019AB8FC
extern u32 g_71019AB900;  // 0x71019AB900
extern u32 g_71019AB904;  // 0x71019AB904
extern u32 g_71019AB908;  // 0x71019AB908
extern u32 g_71019AB90C;  // 0x71019AB90C
extern u32 g_71019AB910;  // 0x71019AB910
extern u32 g_71019AB914;  // 0x71019AB914
extern u32 g_71019AB918;  // 0x71019AB918
extern u32 g_71019AB91C;  // 0x71019AB91C
extern u32 g_71019AB920;  // 0x71019AB920
extern u32 g_71019AB924;  // 0x71019AB924
extern u32 g_71019AB928;  // 0x71019AB928
extern u32 g_71019AB92C;  // 0x71019AB92C
extern u32 g_71019AB930;  // 0x71019AB930
extern bool g_71019AB934;  // 0x71019AB934
void F_710118BFC0(void*) __asm__("Fn_710118BFC0");
void F_710118C060(void*) __asm__("Fn_710118C060");

// 0x710118D480
void Init_0118D480() {
    g_71019AB8F8 = 0;
    g_71019AB8FC = 0x54484B41;
    g_71019AB900 = 0x434F4D50;
    g_71019AB904 = 0x54454D50;
    g_71019AB908 = 0;
    g_71019AB90C = 0x41435456;
    g_71019AB910 = 0x49435456;
    g_71019AB914 = 0;
    g_71019AB918 = 0x41435456;
    g_71019AB91C = 0x49435456;
    g_71019AB920 = 0x5844454C;
    g_71019AB924 = 0x4C414354;
    g_71019AB928 = 0x54414354;
    g_71019AB92C = 0x41434D50;
    g_71019AB930 = 0x49434D50;
    g_71019AB934 = RegisterType(0x2E515A56, (const void*)&F_710118BFC0,
                                (const void*)&F_710118C060);  // hot
}
