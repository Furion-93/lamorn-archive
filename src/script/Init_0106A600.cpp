// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019767A8;  // 0x71019767A8
extern u32 g_71019767AC;  // 0x71019767AC
extern u32 g_71019767B0;  // 0x71019767B0
extern u32 g_71019767B4;  // 0x71019767B4
extern u32 g_71019767B8;  // 0x71019767B8
extern u32 g_71019767BC;  // 0x71019767BC
extern u32 g_71019767C0;  // 0x71019767C0
extern u32 g_71019767C4;  // 0x71019767C4
extern u32 g_71019767C8;  // 0x71019767C8
extern u32 g_71019767CC;  // 0x71019767CC
extern u32 g_71019767D0;  // 0x71019767D0
extern u32 g_71019767D4;  // 0x71019767D4
extern u32 g_71019767D8;  // 0x71019767D8
extern u32 g_71019767DC;  // 0x71019767DC
extern u32 g_71019767E0;  // 0x71019767E0
extern bool g_71019767E4;  // 0x71019767E4
void F_710106A040(void*) __asm__("Fn_710106A040");
void F_710106A0E0(void*) __asm__("Fn_710106A0E0");

// 0x710106A600
void Init_0106A600() {
    g_71019767A8 = 0;
    g_71019767AC = 0x54484B41;
    g_71019767B0 = 0x434F4D50;
    g_71019767B4 = 0x54454D50;
    g_71019767B8 = 0;
    g_71019767BC = 0x41435456;
    g_71019767C0 = 0x49435456;
    g_71019767C4 = 0;
    g_71019767C8 = 0x41435456;
    g_71019767CC = 0x49435456;
    g_71019767D0 = 0x5844454C;
    g_71019767D4 = 0x4C414354;
    g_71019767D8 = 0x54414354;
    g_71019767DC = 0x41434D50;
    g_71019767E0 = 0x49434D50;
    g_71019767E4 = RegisterType(0xA1E65289, (const void*)&F_710106A040,
                                (const void*)&F_710106A0E0);  // hot
}
