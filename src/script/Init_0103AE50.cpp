// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_710197486C;  // 0x710197486C
extern u32 g_7101974870;  // 0x7101974870
extern u32 g_7101974874;  // 0x7101974874
extern u32 g_7101974878;  // 0x7101974878
extern u32 g_710197487C;  // 0x710197487C
extern u32 g_7101974880;  // 0x7101974880
extern u32 g_7101974884;  // 0x7101974884
extern u32 g_7101974888;  // 0x7101974888
extern u32 g_710197488C;  // 0x710197488C
extern u32 g_7101974890;  // 0x7101974890
extern u32 g_7101974894;  // 0x7101974894
extern u32 g_7101974898;  // 0x7101974898
extern u32 g_710197489C;  // 0x710197489C
extern u32 g_71019748A0;  // 0x71019748A0
extern u32 g_71019748A4;  // 0x71019748A4
extern bool g_71019748A8;  // 0x71019748A8
void F_7100C50740(void*) __asm__("fn_7100C50740");
void F_7100C50850(void*) __asm__("_Z24SkipPropsSizeAlignC50850R12CInputStream");

// 0x710103AE50
void Init_0103AE50() {
    g_710197486C = 0;
    g_7101974870 = 0x54484B41;
    g_7101974874 = 0x434F4D50;
    g_7101974878 = 0x54454D50;
    g_710197487C = 0;
    g_7101974880 = 0x41435456;
    g_7101974884 = 0x49435456;
    g_7101974888 = 0;
    g_710197488C = 0x41435456;
    g_7101974890 = 0x49435456;
    g_7101974894 = 0x5844454C;
    g_7101974898 = 0x4C414354;
    g_710197489C = 0x54414354;
    g_71019748A0 = 0x41434D50;
    g_71019748A4 = 0x49434D50;
    g_71019748A8 = RegisterType(0x2CEF3D77, (const void*)&F_7100C50740,
                                (const void*)&F_7100C50850);  // hot
}
