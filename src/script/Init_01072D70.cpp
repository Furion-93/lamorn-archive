// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101978854;  // 0x7101978854
extern u32 g_7101978858;  // 0x7101978858
extern u32 g_710197885C;  // 0x710197885C
extern u32 g_7101978860;  // 0x7101978860
extern u32 g_7101978864;  // 0x7101978864
extern u32 g_7101978868;  // 0x7101978868
extern u32 g_710197886C;  // 0x710197886C
extern u32 g_7101978870;  // 0x7101978870
extern u32 g_7101978874;  // 0x7101978874
extern u32 g_7101978878;  // 0x7101978878
extern u32 g_710197887C;  // 0x710197887C
extern u32 g_7101978880;  // 0x7101978880
extern u32 g_7101978884;  // 0x7101978884
extern u32 g_7101978888;  // 0x7101978888
extern u32 g_710197888C;  // 0x710197888C
extern bool g_7101978890;  // 0x7101978890
void F_71010724A0(void*) __asm__("Fn_71010724A0");
void F_7101072540(void*) __asm__("Fn_7101072540");

// 0x7101072D70
void Init_01072D70() {
    g_7101978854 = 0;
    g_7101978858 = 0x54484B41;
    g_710197885C = 0x434F4D50;
    g_7101978860 = 0x54454D50;
    g_7101978864 = 0;
    g_7101978868 = 0x41435456;
    g_710197886C = 0x49435456;
    g_7101978870 = 0;
    g_7101978874 = 0x41435456;
    g_7101978878 = 0x49435456;
    g_710197887C = 0x5844454C;
    g_7101978880 = 0x4C414354;
    g_7101978884 = 0x54414354;
    g_7101978888 = 0x41434D50;
    g_710197888C = 0x49434D50;
    g_7101978890 = RegisterType(0x112C2A70, (const void*)&F_71010724A0,
                                (const void*)&F_7101072540);  // hot
}
