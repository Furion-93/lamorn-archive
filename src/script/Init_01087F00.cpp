// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019791C8;  // 0x71019791C8
extern u32 g_71019791CC;  // 0x71019791CC
extern u32 g_71019791D0;  // 0x71019791D0
extern u32 g_71019791D4;  // 0x71019791D4
extern u32 g_71019791D8;  // 0x71019791D8
extern u32 g_71019791DC;  // 0x71019791DC
extern u32 g_71019791E0;  // 0x71019791E0
extern u32 g_71019791E4;  // 0x71019791E4
extern u32 g_71019791E8;  // 0x71019791E8
extern u32 g_71019791EC;  // 0x71019791EC
extern u32 g_71019791F0;  // 0x71019791F0
extern u32 g_71019791F4;  // 0x71019791F4
extern u32 g_71019791F8;  // 0x71019791F8
extern u32 g_71019791FC;  // 0x71019791FC
extern u32 g_7101979200;  // 0x7101979200
extern bool g_7101979204;  // 0x7101979204
void F_7100C5B6E0(void*) __asm__("fn_7100C5B6E0");
void F_7100C5B820(void*) __asm__("fn_7100C5B820");

// 0x7101087F00
void Init_01087F00() {
    g_71019791C8 = 0;
    g_71019791CC = 0x54484B41;
    g_71019791D0 = 0x434F4D50;
    g_71019791D4 = 0x54454D50;
    g_71019791D8 = 0;
    g_71019791DC = 0x41435456;
    g_71019791E0 = 0x49435456;
    g_71019791E4 = 0;
    g_71019791E8 = 0x41435456;
    g_71019791EC = 0x49435456;
    g_71019791F0 = 0x5844454C;
    g_71019791F4 = 0x4C414354;
    g_71019791F8 = 0x54414354;
    g_71019791FC = 0x41434D50;
    g_7101979200 = 0x49434D50;
    g_7101979204 = RegisterType(0x902FC026, (const void*)&F_7100C5B6E0,
                                (const void*)&F_7100C5B820);  // hot
}
