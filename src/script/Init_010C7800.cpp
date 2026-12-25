// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019879B0;  // 0x71019879B0
extern u32 g_71019879B4;  // 0x71019879B4
extern u32 g_71019879B8;  // 0x71019879B8
extern u32 g_71019879BC;  // 0x71019879BC
extern u32 g_71019879C0;  // 0x71019879C0
extern u32 g_71019879C4;  // 0x71019879C4
extern u32 g_71019879C8;  // 0x71019879C8
extern u32 g_71019879CC;  // 0x71019879CC
extern u32 g_71019879D0;  // 0x71019879D0
extern u32 g_71019879D4;  // 0x71019879D4
extern u32 g_71019879D8;  // 0x71019879D8
extern u32 g_71019879DC;  // 0x71019879DC
extern u32 g_71019879E0;  // 0x71019879E0
extern u32 g_71019879E4;  // 0x71019879E4
extern u32 g_71019879E8;  // 0x71019879E8
extern bool g_71019879EC;  // 0x71019879EC
void F_710074C1A0(void*) __asm__("Fn_710074C1A0");
void F_7100855D90(void*) __asm__("Fn_7100855D90");

// 0x71010C7800
void Init_010C7800() {
    g_71019879B0 = 0;
    g_71019879B4 = 0x54484B41;
    g_71019879B8 = 0x434F4D50;
    g_71019879BC = 0x54454D50;
    g_71019879C0 = 0;
    g_71019879C4 = 0x41435456;
    g_71019879C8 = 0x49435456;
    g_71019879CC = 0;
    g_71019879D0 = 0x41435456;
    g_71019879D4 = 0x49435456;
    g_71019879D8 = 0x5844454C;
    g_71019879DC = 0x4C414354;
    g_71019879E0 = 0x54414354;
    g_71019879E4 = 0x41434D50;
    g_71019879E8 = 0x49434D50;
    g_71019879EC = RegisterType(0x8683448A, (const void*)&F_710074C1A0,
                                (const void*)&F_7100855D90);  // hot
}
