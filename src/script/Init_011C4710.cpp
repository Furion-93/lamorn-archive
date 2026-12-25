// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019BDB34;  // 0x71019BDB34
extern u32 g_71019BDB38;  // 0x71019BDB38
extern u32 g_71019BDB3C;  // 0x71019BDB3C
extern u32 g_71019BDB40;  // 0x71019BDB40
extern u32 g_71019BDB44;  // 0x71019BDB44
extern u32 g_71019BDB48;  // 0x71019BDB48
extern u32 g_71019BDB4C;  // 0x71019BDB4C
extern u32 g_71019BDB50;  // 0x71019BDB50
extern u32 g_71019BDB54;  // 0x71019BDB54
extern u32 g_71019BDB58;  // 0x71019BDB58
extern u32 g_71019BDB5C;  // 0x71019BDB5C
extern u32 g_71019BDB60;  // 0x71019BDB60
extern u32 g_71019BDB64;  // 0x71019BDB64
extern u32 g_71019BDB68;  // 0x71019BDB68
extern u32 g_71019BDB6C;  // 0x71019BDB6C
extern bool g_71019BDB70;  // 0x71019BDB70
void F_71011C3F50(void*) __asm__("Fn_71011C3F50");
void F_71011C3FF0(void*) __asm__("Fn_71011C3FF0");

// 0x71011C4710
void Init_011C4710() {
    g_71019BDB34 = 0;
    g_71019BDB38 = 0x54484B41;
    g_71019BDB3C = 0x434F4D50;
    g_71019BDB40 = 0x54454D50;
    g_71019BDB44 = 0;
    g_71019BDB48 = 0x41435456;
    g_71019BDB4C = 0x49435456;
    g_71019BDB50 = 0;
    g_71019BDB54 = 0x41435456;
    g_71019BDB58 = 0x49435456;
    g_71019BDB5C = 0x5844454C;
    g_71019BDB60 = 0x4C414354;
    g_71019BDB64 = 0x54414354;
    g_71019BDB68 = 0x41434D50;
    g_71019BDB6C = 0x49434D50;
    g_71019BDB70 = RegisterType(0xB3FE2910, (const void*)&F_71011C3F50,
                                (const void*)&F_71011C3FF0);  // hot
}
