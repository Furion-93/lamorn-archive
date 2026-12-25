// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019751B8;  // 0x71019751B8
extern u32 g_71019751BC;  // 0x71019751BC
extern u32 g_71019751C0;  // 0x71019751C0
extern u32 g_71019751C4;  // 0x71019751C4
extern u32 g_71019751C8;  // 0x71019751C8
extern u32 g_71019751CC;  // 0x71019751CC
extern u32 g_71019751D0;  // 0x71019751D0
extern u32 g_71019751D4;  // 0x71019751D4
extern u32 g_71019751D8;  // 0x71019751D8
extern u32 g_71019751DC;  // 0x71019751DC
extern u32 g_71019751E0;  // 0x71019751E0
extern u32 g_71019751E4;  // 0x71019751E4
extern u32 g_71019751E8;  // 0x71019751E8
extern u32 g_71019751EC;  // 0x71019751EC
extern u32 g_71019751F0;  // 0x71019751F0
extern bool g_71019751F4;  // 0x71019751F4
void F_71010494E0(void*) __asm__("Fn_71010494E0");
void F_7101049580(void*) __asm__("Fn_7101049580");

// 0x7101049C40
void Init_01049C40() {
    g_71019751B8 = 0;
    g_71019751BC = 0x54484B41;
    g_71019751C0 = 0x434F4D50;
    g_71019751C4 = 0x54454D50;
    g_71019751C8 = 0;
    g_71019751CC = 0x41435456;
    g_71019751D0 = 0x49435456;
    g_71019751D4 = 0;
    g_71019751D8 = 0x41435456;
    g_71019751DC = 0x49435456;
    g_71019751E0 = 0x5844454C;
    g_71019751E4 = 0x4C414354;
    g_71019751E8 = 0x54414354;
    g_71019751EC = 0x41434D50;
    g_71019751F0 = 0x49434D50;
    g_71019751F4 = RegisterType(0x508CB36B, (const void*)&F_71010494E0,
                                (const void*)&F_7101049580);  // hot
}
