// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019BDD0C;  // 0x71019BDD0C
extern u32 g_71019BDD10;  // 0x71019BDD10
extern u32 g_71019BDD14;  // 0x71019BDD14
extern u32 g_71019BDD18;  // 0x71019BDD18
extern u32 g_71019BDD1C;  // 0x71019BDD1C
extern u32 g_71019BDD20;  // 0x71019BDD20
extern u32 g_71019BDD24;  // 0x71019BDD24
extern u32 g_71019BDD28;  // 0x71019BDD28
extern u32 g_71019BDD2C;  // 0x71019BDD2C
extern u32 g_71019BDD30;  // 0x71019BDD30
extern u32 g_71019BDD34;  // 0x71019BDD34
extern u32 g_71019BDD38;  // 0x71019BDD38
extern u32 g_71019BDD3C;  // 0x71019BDD3C
extern u32 g_71019BDD40;  // 0x71019BDD40
extern u32 g_71019BDD44;  // 0x71019BDD44
extern bool g_71019BDD48;  // 0x71019BDD48
void F_71006118D0(void*) __asm__("Fn_71006118D0");
void F_7100707B20(void*) __asm__("Fn_7100707B20");

// 0x71011C75A0
void Init_011C75A0() {
    g_71019BDD0C = 0;
    g_71019BDD10 = 0x54484B41;
    g_71019BDD14 = 0x434F4D50;
    g_71019BDD18 = 0x54454D50;
    g_71019BDD1C = 0;
    g_71019BDD20 = 0x41435456;
    g_71019BDD24 = 0x49435456;
    g_71019BDD28 = 0;
    g_71019BDD2C = 0x41435456;
    g_71019BDD30 = 0x49435456;
    g_71019BDD34 = 0x5844454C;
    g_71019BDD38 = 0x4C414354;
    g_71019BDD3C = 0x54414354;
    g_71019BDD40 = 0x41434D50;
    g_71019BDD44 = 0x49434D50;
    g_71019BDD48 = RegisterType(0x82998CC0, (const void*)&F_71006118D0,
                                (const void*)&F_7100707B20);  // hot
}
