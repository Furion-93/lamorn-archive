// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019AB7B8;  // 0x71019AB7B8
extern u32 g_71019AB7BC;  // 0x71019AB7BC
extern u32 g_71019AB7C0;  // 0x71019AB7C0
extern u32 g_71019AB7C4;  // 0x71019AB7C4
extern u32 g_71019AB7C8;  // 0x71019AB7C8
extern u32 g_71019AB7CC;  // 0x71019AB7CC
extern u32 g_71019AB7D0;  // 0x71019AB7D0
extern u32 g_71019AB7D4;  // 0x71019AB7D4
extern u32 g_71019AB7D8;  // 0x71019AB7D8
extern u32 g_71019AB7DC;  // 0x71019AB7DC
extern u32 g_71019AB7E0;  // 0x71019AB7E0
extern u32 g_71019AB7E4;  // 0x71019AB7E4
extern u32 g_71019AB7E8;  // 0x71019AB7E8
extern u32 g_71019AB7EC;  // 0x71019AB7EC
extern u32 g_71019AB7F0;  // 0x71019AB7F0
extern bool g_71019AB7F4;  // 0x71019AB7F4
void F_71005B0F10(void*) __asm__("Fn_71005B0F10");
void F_7100791A10(void*) __asm__("Fn_7100791A10");

// 0x7101188570
void Init_01188570() {
    g_71019AB7B8 = 0;
    g_71019AB7BC = 0x54484B41;
    g_71019AB7C0 = 0x434F4D50;
    g_71019AB7C4 = 0x54454D50;
    g_71019AB7C8 = 0;
    g_71019AB7CC = 0x41435456;
    g_71019AB7D0 = 0x49435456;
    g_71019AB7D4 = 0;
    g_71019AB7D8 = 0x41435456;
    g_71019AB7DC = 0x49435456;
    g_71019AB7E0 = 0x5844454C;
    g_71019AB7E4 = 0x4C414354;
    g_71019AB7E8 = 0x54414354;
    g_71019AB7EC = 0x41434D50;
    g_71019AB7F0 = 0x49434D50;
    g_71019AB7F4 = RegisterType(0x47AA3E58, (const void*)&F_71005B0F10,
                                (const void*)&F_7100791A10);  // hot
}
