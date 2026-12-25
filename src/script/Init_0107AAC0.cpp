// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101978CBC;  // 0x7101978CBC
extern u32 g_7101978CC0;  // 0x7101978CC0
extern u32 g_7101978CC4;  // 0x7101978CC4
extern u32 g_7101978CC8;  // 0x7101978CC8
extern u32 g_7101978CCC;  // 0x7101978CCC
extern u32 g_7101978CD0;  // 0x7101978CD0
extern u32 g_7101978CD4;  // 0x7101978CD4
extern u32 g_7101978CD8;  // 0x7101978CD8
extern u32 g_7101978CDC;  // 0x7101978CDC
extern u32 g_7101978CE0;  // 0x7101978CE0
extern u32 g_7101978CE4;  // 0x7101978CE4
extern u32 g_7101978CE8;  // 0x7101978CE8
extern u32 g_7101978CEC;  // 0x7101978CEC
extern u32 g_7101978CF0;  // 0x7101978CF0
extern u32 g_7101978CF4;  // 0x7101978CF4
extern bool g_7101978CF8;  // 0x7101978CF8
void F_710107A1C0(void*) __asm__("fn_710107A1C0");
void F_710107A2C0(void*) __asm__("fn_710107A2C0");

// 0x710107AAC0
void Init_0107AAC0() {
    g_7101978CBC = 0;
    g_7101978CC0 = 0x54484B41;
    g_7101978CC4 = 0x434F4D50;
    g_7101978CC8 = 0x54454D50;
    g_7101978CCC = 0;
    g_7101978CD0 = 0x41435456;
    g_7101978CD4 = 0x49435456;
    g_7101978CD8 = 0;
    g_7101978CDC = 0x41435456;
    g_7101978CE0 = 0x49435456;
    g_7101978CE4 = 0x5844454C;
    g_7101978CE8 = 0x4C414354;
    g_7101978CEC = 0x54414354;
    g_7101978CF0 = 0x41434D50;
    g_7101978CF4 = 0x49434D50;
    g_7101978CF8 = RegisterType(0xAC4E57B5, (const void*)&F_710107A1C0,
                                (const void*)&F_710107A2C0);  // hot
}
