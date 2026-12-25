// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019864A4;  // 0x71019864A4
extern u32 g_71019864A8;  // 0x71019864A8
extern u32 g_71019864AC;  // 0x71019864AC
extern u32 g_71019864B0;  // 0x71019864B0
extern u32 g_71019864B4;  // 0x71019864B4
extern u32 g_71019864B8;  // 0x71019864B8
extern u32 g_71019864BC;  // 0x71019864BC
extern u32 g_71019864C0;  // 0x71019864C0
extern u32 g_71019864C4;  // 0x71019864C4
extern u32 g_71019864C8;  // 0x71019864C8
extern u32 g_71019864CC;  // 0x71019864CC
extern u32 g_71019864D0;  // 0x71019864D0
extern u32 g_71019864D4;  // 0x71019864D4
extern u32 g_71019864D8;  // 0x71019864D8
extern u32 g_71019864DC;  // 0x71019864DC
extern bool g_71019864E0;  // 0x71019864E0
void F_71010995C0(void*) __asm__("Fn_71010995C0");
void F_7101099660(void*) __asm__("Fn_7101099660");

// 0x7101099DE0
void Init_01099DE0() {
    g_71019864A4 = 0;
    g_71019864A8 = 0x54484B41;
    g_71019864AC = 0x434F4D50;
    g_71019864B0 = 0x54454D50;
    g_71019864B4 = 0;
    g_71019864B8 = 0x41435456;
    g_71019864BC = 0x49435456;
    g_71019864C0 = 0;
    g_71019864C4 = 0x41435456;
    g_71019864C8 = 0x49435456;
    g_71019864CC = 0x5844454C;
    g_71019864D0 = 0x4C414354;
    g_71019864D4 = 0x54414354;
    g_71019864D8 = 0x41434D50;
    g_71019864DC = 0x49434D50;
    g_71019864E0 = RegisterType(0x9FC1F1B0, (const void*)&F_71010995C0,
                                (const void*)&F_7101099660);  // hot
}
