// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019748AC;  // 0x71019748AC
extern u32 g_71019748B0;  // 0x71019748B0
extern u32 g_71019748B4;  // 0x71019748B4
extern u32 g_71019748B8;  // 0x71019748B8
extern u32 g_71019748BC;  // 0x71019748BC
extern u32 g_71019748C0;  // 0x71019748C0
extern u32 g_71019748C4;  // 0x71019748C4
extern u32 g_71019748C8;  // 0x71019748C8
extern u32 g_71019748CC;  // 0x71019748CC
extern u32 g_71019748D0;  // 0x71019748D0
extern u32 g_71019748D4;  // 0x71019748D4
extern u32 g_71019748D8;  // 0x71019748D8
extern u32 g_71019748DC;  // 0x71019748DC
extern u32 g_71019748E0;  // 0x71019748E0
extern u32 g_71019748E4;  // 0x71019748E4
extern bool g_71019748E8;  // 0x71019748E8
void F_7100888950(void*) __asm__("Fn_7100888950");
void F_71007C21E0(void*) __asm__("Fn_71007C21E0");

// 0x710103B2E0
void Init_0103B2E0() {
    g_71019748AC = 0;
    g_71019748B0 = 0x54484B41;
    g_71019748B4 = 0x434F4D50;
    g_71019748B8 = 0x54454D50;
    g_71019748BC = 0;
    g_71019748C0 = 0x41435456;
    g_71019748C4 = 0x49435456;
    g_71019748C8 = 0;
    g_71019748CC = 0x41435456;
    g_71019748D0 = 0x49435456;
    g_71019748D4 = 0x5844454C;
    g_71019748D8 = 0x4C414354;
    g_71019748DC = 0x54414354;
    g_71019748E0 = 0x41434D50;
    g_71019748E4 = 0x49434D50;
    g_71019748E8 = RegisterType(0x961DD741, (const void*)&F_7100888950,
                                (const void*)&F_71007C21E0);  // hot
}
