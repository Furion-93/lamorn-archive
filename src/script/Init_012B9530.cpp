// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101A71F7C;  // 0x7101A71F7C
extern u32 g_7101A71F80;  // 0x7101A71F80
extern u32 g_7101A71F84;  // 0x7101A71F84
extern u32 g_7101A71F88;  // 0x7101A71F88
extern u32 g_7101A71F8C;  // 0x7101A71F8C
extern u32 g_7101A71F90;  // 0x7101A71F90
extern u32 g_7101A71F94;  // 0x7101A71F94
extern u32 g_7101A71F98;  // 0x7101A71F98
extern u32 g_7101A71F9C;  // 0x7101A71F9C
extern u32 g_7101A71FA0;  // 0x7101A71FA0
extern u32 g_7101A71FA4;  // 0x7101A71FA4
extern u32 g_7101A71FA8;  // 0x7101A71FA8
extern u32 g_7101A71FAC;  // 0x7101A71FAC
extern u32 g_7101A71FB0;  // 0x7101A71FB0
extern u32 g_7101A71FB4;  // 0x7101A71FB4
extern bool g_7101A71FB8;  // 0x7101A71FB8
void F_71009FF1E0(void*) __asm__("Fn_71009FF1E0");
void F_7100A1C5A0(void*) __asm__("Fn_7100A1C5A0");

// 0x71012B9530
void Init_012B9530() {
    g_7101A71F7C = 0;
    g_7101A71F80 = 0x54484B41;
    g_7101A71F84 = 0x434F4D50;
    g_7101A71F88 = 0x54454D50;
    g_7101A71F8C = 0;
    g_7101A71F90 = 0x41435456;
    g_7101A71F94 = 0x49435456;
    g_7101A71F98 = 0;
    g_7101A71F9C = 0x41435456;
    g_7101A71FA0 = 0x49435456;
    g_7101A71FA4 = 0x5844454C;
    g_7101A71FA8 = 0x4C414354;
    g_7101A71FAC = 0x54414354;
    g_7101A71FB0 = 0x41434D50;
    g_7101A71FB4 = 0x49434D50;
    g_7101A71FB8 = RegisterLocalType(0xBE4092E0, (const void*)&F_71009FF1E0,
                                     (const void*)&F_7100A1C5A0);  // hot
}
