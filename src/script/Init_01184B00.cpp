// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019AB6B8;  // 0x71019AB6B8
extern u32 g_71019AB6BC;  // 0x71019AB6BC
extern u32 g_71019AB6C0;  // 0x71019AB6C0
extern u32 g_71019AB6C4;  // 0x71019AB6C4
extern u32 g_71019AB6C8;  // 0x71019AB6C8
extern u32 g_71019AB6CC;  // 0x71019AB6CC
extern u32 g_71019AB6D0;  // 0x71019AB6D0
extern u32 g_71019AB6D4;  // 0x71019AB6D4
extern u32 g_71019AB6D8;  // 0x71019AB6D8
extern u32 g_71019AB6DC;  // 0x71019AB6DC
extern u32 g_71019AB6E0;  // 0x71019AB6E0
extern u32 g_71019AB6E4;  // 0x71019AB6E4
extern u32 g_71019AB6E8;  // 0x71019AB6E8
extern u32 g_71019AB6EC;  // 0x71019AB6EC
extern u32 g_71019AB6F0;  // 0x71019AB6F0
extern bool g_71019AB6F4;  // 0x71019AB6F4
void F_7101183610(void*) __asm__("Fn_7101183610");
void F_71011836B0(void*) __asm__("Fn_71011836B0");

// 0x7101184B00
void Init_01184B00() {
    g_71019AB6B8 = 0;
    g_71019AB6BC = 0x54484B41;
    g_71019AB6C0 = 0x434F4D50;
    g_71019AB6C4 = 0x54454D50;
    g_71019AB6C8 = 0;
    g_71019AB6CC = 0x41435456;
    g_71019AB6D0 = 0x49435456;
    g_71019AB6D4 = 0;
    g_71019AB6D8 = 0x41435456;
    g_71019AB6DC = 0x49435456;
    g_71019AB6E0 = 0x5844454C;
    g_71019AB6E4 = 0x4C414354;
    g_71019AB6E8 = 0x54414354;
    g_71019AB6EC = 0x41434D50;
    g_71019AB6F0 = 0x49434D50;
    g_71019AB6F4 = RegisterType(0x494C2552, (const void*)&F_7101183610,
                                (const void*)&F_71011836B0);  // hot
}
