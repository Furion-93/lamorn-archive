// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019748EC;  // 0x71019748EC
extern u32 g_71019748F0;  // 0x71019748F0
extern u32 g_71019748F4;  // 0x71019748F4
extern u32 g_71019748F8;  // 0x71019748F8
extern u32 g_71019748FC;  // 0x71019748FC
extern u32 g_7101974900;  // 0x7101974900
extern u32 g_7101974904;  // 0x7101974904
extern u32 g_7101974908;  // 0x7101974908
extern u32 g_710197490C;  // 0x710197490C
extern u32 g_7101974910;  // 0x7101974910
extern u32 g_7101974914;  // 0x7101974914
extern u32 g_7101974918;  // 0x7101974918
extern u32 g_710197491C;  // 0x710197491C
extern u32 g_7101974920;  // 0x7101974920
extern u32 g_7101974924;  // 0x7101974924
extern bool g_7101974928;  // 0x7101974928
void F_7100869FB0(void*) __asm__("Fn_7100869FB0");
void F_710079CC20(void*) __asm__("Fn_710079CC20");

// 0x710103B770
void Init_0103B770() {
    g_71019748EC = 0;
    g_71019748F0 = 0x54484B41;
    g_71019748F4 = 0x434F4D50;
    g_71019748F8 = 0x54454D50;
    g_71019748FC = 0;
    g_7101974900 = 0x41435456;
    g_7101974904 = 0x49435456;
    g_7101974908 = 0;
    g_710197490C = 0x41435456;
    g_7101974910 = 0x49435456;
    g_7101974914 = 0x5844454C;
    g_7101974918 = 0x4C414354;
    g_710197491C = 0x54414354;
    g_7101974920 = 0x41434D50;
    g_7101974924 = 0x49434D50;
    g_7101974928 = RegisterType(0x541693AC, (const void*)&F_7100869FB0,
                                (const void*)&F_710079CC20);  // hot
}
