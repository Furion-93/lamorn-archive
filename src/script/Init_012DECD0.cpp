// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101A82FA0;  // 0x7101A82FA0
extern u32 g_7101A82FA4;  // 0x7101A82FA4
extern u32 g_7101A82FA8;  // 0x7101A82FA8
extern u32 g_7101A82FAC;  // 0x7101A82FAC
extern u32 g_7101A82FB0;  // 0x7101A82FB0
extern u32 g_7101A82FB4;  // 0x7101A82FB4
extern u32 g_7101A82FB8;  // 0x7101A82FB8
extern u32 g_7101A82FBC;  // 0x7101A82FBC
extern u32 g_7101A82FC0;  // 0x7101A82FC0
extern u32 g_7101A82FC4;  // 0x7101A82FC4
extern u32 g_7101A82FC8;  // 0x7101A82FC8
extern u32 g_7101A82FCC;  // 0x7101A82FCC
extern u32 g_7101A82FD0;  // 0x7101A82FD0
extern u32 g_7101A82FD4;  // 0x7101A82FD4
extern u32 g_7101A82FD8;  // 0x7101A82FD8
extern bool g_7101A82FDC;  // 0x7101A82FDC
void F_7100AF69B0(void*) __asm__("Fn_7100AF69B0");
void F_7100AE00F0(void*) __asm__("Fn_7100AE00F0");

// 0x71012DECD0
void Init_012DECD0() {
    g_7101A82FA0 = 0;
    g_7101A82FA4 = 0x54484B41;
    g_7101A82FA8 = 0x434F4D50;
    g_7101A82FAC = 0x54454D50;
    g_7101A82FB0 = 0;
    g_7101A82FB4 = 0x41435456;
    g_7101A82FB8 = 0x49435456;
    g_7101A82FBC = 0;
    g_7101A82FC0 = 0x41435456;
    g_7101A82FC4 = 0x49435456;
    g_7101A82FC8 = 0x5844454C;
    g_7101A82FCC = 0x4C414354;
    g_7101A82FD0 = 0x54414354;
    g_7101A82FD4 = 0x41434D50;
    g_7101A82FD8 = 0x49434D50;
    g_7101A82FDC = RegisterLocalType(0x29C8316B, (const void*)&F_7100AF69B0,
                                     (const void*)&F_7100AE00F0);  // hot
}
