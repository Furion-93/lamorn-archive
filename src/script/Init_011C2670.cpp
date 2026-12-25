// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019BDA34;  // 0x71019BDA34
extern u32 g_71019BDA38;  // 0x71019BDA38
extern u32 g_71019BDA3C;  // 0x71019BDA3C
extern u32 g_71019BDA40;  // 0x71019BDA40
extern u32 g_71019BDA44;  // 0x71019BDA44
extern u32 g_71019BDA48;  // 0x71019BDA48
extern u32 g_71019BDA4C;  // 0x71019BDA4C
extern u32 g_71019BDA50;  // 0x71019BDA50
extern u32 g_71019BDA54;  // 0x71019BDA54
extern u32 g_71019BDA58;  // 0x71019BDA58
extern u32 g_71019BDA5C;  // 0x71019BDA5C
extern u32 g_71019BDA60;  // 0x71019BDA60
extern u32 g_71019BDA64;  // 0x71019BDA64
extern u32 g_71019BDA68;  // 0x71019BDA68
extern u32 g_71019BDA6C;  // 0x71019BDA6C
extern bool g_71019BDA70;  // 0x71019BDA70
void F_71007CC090(void*) __asm__("Fn_71007CC090");
void F_7100870490(void*) __asm__("Fn_7100870490");

// 0x71011C2670
void Init_011C2670() {
    g_71019BDA34 = 0;
    g_71019BDA38 = 0x54484B41;
    g_71019BDA3C = 0x434F4D50;
    g_71019BDA40 = 0x54454D50;
    g_71019BDA44 = 0;
    g_71019BDA48 = 0x41435456;
    g_71019BDA4C = 0x49435456;
    g_71019BDA50 = 0;
    g_71019BDA54 = 0x41435456;
    g_71019BDA58 = 0x49435456;
    g_71019BDA5C = 0x5844454C;
    g_71019BDA60 = 0x4C414354;
    g_71019BDA64 = 0x54414354;
    g_71019BDA68 = 0x41434D50;
    g_71019BDA6C = 0x49434D50;
    g_71019BDA70 = RegisterType(0x44AB82AC, (const void*)&F_71007CC090,
                                (const void*)&F_7100870490);  // hot
}
