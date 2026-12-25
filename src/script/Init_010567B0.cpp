// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019759B8;  // 0x71019759B8
extern u32 g_71019759BC;  // 0x71019759BC
extern u32 g_71019759C0;  // 0x71019759C0
extern u32 g_71019759C4;  // 0x71019759C4
extern u32 g_71019759C8;  // 0x71019759C8
extern u32 g_71019759CC;  // 0x71019759CC
extern u32 g_71019759D0;  // 0x71019759D0
extern u32 g_71019759D4;  // 0x71019759D4
extern u32 g_71019759D8;  // 0x71019759D8
extern u32 g_71019759DC;  // 0x71019759DC
extern u32 g_71019759E0;  // 0x71019759E0
extern u32 g_71019759E4;  // 0x71019759E4
extern u32 g_71019759E8;  // 0x71019759E8
extern u32 g_71019759EC;  // 0x71019759EC
extern u32 g_71019759F0;  // 0x71019759F0
extern bool g_71019759F4;  // 0x71019759F4
void F_71010561C0(void*) __asm__("Fn_71010561C0");
void F_7101056260(void*) __asm__("Fn_7101056260");

// 0x71010567B0
void Init_010567B0() {
    g_71019759B8 = 0;
    g_71019759BC = 0x54484B41;
    g_71019759C0 = 0x434F4D50;
    g_71019759C4 = 0x54454D50;
    g_71019759C8 = 0;
    g_71019759CC = 0x41435456;
    g_71019759D0 = 0x49435456;
    g_71019759D4 = 0;
    g_71019759D8 = 0x41435456;
    g_71019759DC = 0x49435456;
    g_71019759E0 = 0x5844454C;
    g_71019759E4 = 0x4C414354;
    g_71019759E8 = 0x54414354;
    g_71019759EC = 0x41434D50;
    g_71019759F0 = 0x49434D50;
    g_71019759F4 = RegisterType(0xAA6C960D, (const void*)&F_71010561C0,
                                (const void*)&F_7101056260);  // hot
}
