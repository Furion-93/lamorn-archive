// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019B3E98;  // 0x71019B3E98
extern u32 g_71019B3E9C;  // 0x71019B3E9C
extern u32 g_71019B3EA0;  // 0x71019B3EA0
extern u32 g_71019B3EA4;  // 0x71019B3EA4
extern u32 g_71019B3EA8;  // 0x71019B3EA8
extern u32 g_71019B3EAC;  // 0x71019B3EAC
extern u32 g_71019B3EB0;  // 0x71019B3EB0
extern u32 g_71019B3EB4;  // 0x71019B3EB4
extern u32 g_71019B3EB8;  // 0x71019B3EB8
extern u32 g_71019B3EBC;  // 0x71019B3EBC
extern u32 g_71019B3EC0;  // 0x71019B3EC0
extern u32 g_71019B3EC4;  // 0x71019B3EC4
extern u32 g_71019B3EC8;  // 0x71019B3EC8
extern u32 g_71019B3ECC;  // 0x71019B3ECC
extern u32 g_71019B3ED0;  // 0x71019B3ED0
extern bool g_71019B3ED4;  // 0x71019B3ED4
void F_71009F33C0(void*) __asm__("Fn_71009F33C0");
void F_7100961F70(void*) __asm__("Fn_7100961F70");

// 0x71011AEED0
void Init_011AEED0() {
    g_71019B3E98 = 0;
    g_71019B3E9C = 0x54484B41;
    g_71019B3EA0 = 0x434F4D50;
    g_71019B3EA4 = 0x54454D50;
    g_71019B3EA8 = 0;
    g_71019B3EAC = 0x41435456;
    g_71019B3EB0 = 0x49435456;
    g_71019B3EB4 = 0;
    g_71019B3EB8 = 0x41435456;
    g_71019B3EBC = 0x49435456;
    g_71019B3EC0 = 0x5844454C;
    g_71019B3EC4 = 0x4C414354;
    g_71019B3EC8 = 0x54414354;
    g_71019B3ECC = 0x41434D50;
    g_71019B3ED0 = 0x49434D50;
    g_71019B3ED4 = RegisterType(0xEA7B7840, (const void*)&F_71009F33C0,
                                (const void*)&F_7100961F70);  // hot
}
