// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019BDD8C;  // 0x71019BDD8C
extern u32 g_71019BDD90;  // 0x71019BDD90
extern u32 g_71019BDD94;  // 0x71019BDD94
extern u32 g_71019BDD98;  // 0x71019BDD98
extern u32 g_71019BDD9C;  // 0x71019BDD9C
extern u32 g_71019BDDA0;  // 0x71019BDDA0
extern u32 g_71019BDDA4;  // 0x71019BDDA4
extern u32 g_71019BDDA8;  // 0x71019BDDA8
extern u32 g_71019BDDAC;  // 0x71019BDDAC
extern u32 g_71019BDDB0;  // 0x71019BDDB0
extern u32 g_71019BDDB4;  // 0x71019BDDB4
extern u32 g_71019BDDB8;  // 0x71019BDDB8
extern u32 g_71019BDDBC;  // 0x71019BDDBC
extern u32 g_71019BDDC0;  // 0x71019BDDC0
extern u32 g_71019BDDC4;  // 0x71019BDDC4
extern bool g_71019BDDC8;  // 0x71019BDDC8
void F_7100653900(void*) __asm__("Fn_7100653900");
void F_71005CF630(void*) __asm__("Fn_71005CF630");

// 0x71011C81B0
void Init_011C81B0() {
    g_71019BDD8C = 0;
    g_71019BDD90 = 0x54484B41;
    g_71019BDD94 = 0x434F4D50;
    g_71019BDD98 = 0x54454D50;
    g_71019BDD9C = 0;
    g_71019BDDA0 = 0x41435456;
    g_71019BDDA4 = 0x49435456;
    g_71019BDDA8 = 0;
    g_71019BDDAC = 0x41435456;
    g_71019BDDB0 = 0x49435456;
    g_71019BDDB4 = 0x5844454C;
    g_71019BDDB8 = 0x4C414354;
    g_71019BDDBC = 0x54414354;
    g_71019BDDC0 = 0x41434D50;
    g_71019BDDC4 = 0x49434D50;
    g_71019BDDC8 = RegisterType(0x6896F626, (const void*)&F_7100653900,
                                (const void*)&F_71005CF630);  // hot
}
