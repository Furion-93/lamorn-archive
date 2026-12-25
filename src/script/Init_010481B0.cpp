// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019750B8;  // 0x71019750B8
extern u32 g_71019750BC;  // 0x71019750BC
extern u32 g_71019750C0;  // 0x71019750C0
extern u32 g_71019750C4;  // 0x71019750C4
extern u32 g_71019750C8;  // 0x71019750C8
extern u32 g_71019750CC;  // 0x71019750CC
extern u32 g_71019750D0;  // 0x71019750D0
extern u32 g_71019750D4;  // 0x71019750D4
extern u32 g_71019750D8;  // 0x71019750D8
extern u32 g_71019750DC;  // 0x71019750DC
extern u32 g_71019750E0;  // 0x71019750E0
extern u32 g_71019750E4;  // 0x71019750E4
extern u32 g_71019750E8;  // 0x71019750E8
extern u32 g_71019750EC;  // 0x71019750EC
extern u32 g_71019750F0;  // 0x71019750F0
extern bool g_71019750F4;  // 0x71019750F4
void F_7101047BF0(void*) __asm__("Fn_7101047BF0");
void F_7101047C90(void*) __asm__("Fn_7101047C90");

// 0x71010481B0
void Init_010481B0() {
    g_71019750B8 = 0;
    g_71019750BC = 0x54484B41;
    g_71019750C0 = 0x434F4D50;
    g_71019750C4 = 0x54454D50;
    g_71019750C8 = 0;
    g_71019750CC = 0x41435456;
    g_71019750D0 = 0x49435456;
    g_71019750D4 = 0;
    g_71019750D8 = 0x41435456;
    g_71019750DC = 0x49435456;
    g_71019750E0 = 0x5844454C;
    g_71019750E4 = 0x4C414354;
    g_71019750E8 = 0x54414354;
    g_71019750EC = 0x41434D50;
    g_71019750F0 = 0x49434D50;
    g_71019750F4 = RegisterType(0x1185D9BB, (const void*)&F_7101047BF0,
                                (const void*)&F_7101047C90);  // hot
}
