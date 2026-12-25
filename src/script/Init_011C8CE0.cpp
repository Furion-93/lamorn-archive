// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019BDE0C;  // 0x71019BDE0C
extern u32 g_71019BDE10;  // 0x71019BDE10
extern u32 g_71019BDE14;  // 0x71019BDE14
extern u32 g_71019BDE18;  // 0x71019BDE18
extern u32 g_71019BDE1C;  // 0x71019BDE1C
extern u32 g_71019BDE20;  // 0x71019BDE20
extern u32 g_71019BDE24;  // 0x71019BDE24
extern u32 g_71019BDE28;  // 0x71019BDE28
extern u32 g_71019BDE2C;  // 0x71019BDE2C
extern u32 g_71019BDE30;  // 0x71019BDE30
extern u32 g_71019BDE34;  // 0x71019BDE34
extern u32 g_71019BDE38;  // 0x71019BDE38
extern u32 g_71019BDE3C;  // 0x71019BDE3C
extern u32 g_71019BDE40;  // 0x71019BDE40
extern u32 g_71019BDE44;  // 0x71019BDE44
extern bool g_71019BDE48;  // 0x71019BDE48
void F_7100C9B970(void*) __asm__("fn_7100C9B970");
void F_71011C8820(void*) __asm__("fn_71011C8820");

// 0x71011C8CE0
void Init_011C8CE0() {
    g_71019BDE0C = 0;
    g_71019BDE10 = 0x54484B41;
    g_71019BDE14 = 0x434F4D50;
    g_71019BDE18 = 0x54454D50;
    g_71019BDE1C = 0;
    g_71019BDE20 = 0x41435456;
    g_71019BDE24 = 0x49435456;
    g_71019BDE28 = 0;
    g_71019BDE2C = 0x41435456;
    g_71019BDE30 = 0x49435456;
    g_71019BDE34 = 0x5844454C;
    g_71019BDE38 = 0x4C414354;
    g_71019BDE3C = 0x54414354;
    g_71019BDE40 = 0x41434D50;
    g_71019BDE44 = 0x49434D50;
    g_71019BDE48 = RegisterType(0xFCD32049, (const void*)&F_7100C9B970,
                                (const void*)&F_71011C8820);  // hot
}
