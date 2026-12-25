// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019765A8;  // 0x71019765A8
extern u32 g_71019765AC;  // 0x71019765AC
extern u32 g_71019765B0;  // 0x71019765B0
extern u32 g_71019765B4;  // 0x71019765B4
extern u32 g_71019765B8;  // 0x71019765B8
extern u32 g_71019765BC;  // 0x71019765BC
extern u32 g_71019765C0;  // 0x71019765C0
extern u32 g_71019765C4;  // 0x71019765C4
extern u32 g_71019765C8;  // 0x71019765C8
extern u32 g_71019765CC;  // 0x71019765CC
extern u32 g_71019765D0;  // 0x71019765D0
extern u32 g_71019765D4;  // 0x71019765D4
extern u32 g_71019765D8;  // 0x71019765D8
extern u32 g_71019765DC;  // 0x71019765DC
extern u32 g_71019765E0;  // 0x71019765E0
extern bool g_71019765E4;  // 0x71019765E4
void F_7100A564A0(void*) __asm__("Fn_7100A564A0");
void F_7100A6D290(void*) __asm__("Fn_7100A6D290");

// 0x71010672E0
void Init_010672E0() {
    g_71019765A8 = 0;
    g_71019765AC = 0x54484B41;
    g_71019765B0 = 0x434F4D50;
    g_71019765B4 = 0x54454D50;
    g_71019765B8 = 0;
    g_71019765BC = 0x41435456;
    g_71019765C0 = 0x49435456;
    g_71019765C4 = 0;
    g_71019765C8 = 0x41435456;
    g_71019765CC = 0x49435456;
    g_71019765D0 = 0x5844454C;
    g_71019765D4 = 0x4C414354;
    g_71019765D8 = 0x54414354;
    g_71019765DC = 0x41434D50;
    g_71019765E0 = 0x49434D50;
    g_71019765E4 = RegisterType(0x9033E6F2, (const void*)&F_7100A564A0,
                                (const void*)&F_7100A6D290);  // hot
}
