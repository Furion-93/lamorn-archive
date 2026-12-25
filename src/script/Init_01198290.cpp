// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019ABBB8;  // 0x71019ABBB8
extern u32 g_71019ABBBC;  // 0x71019ABBBC
extern u32 g_71019ABBC0;  // 0x71019ABBC0
extern u32 g_71019ABBC4;  // 0x71019ABBC4
extern u32 g_71019ABBC8;  // 0x71019ABBC8
extern u32 g_71019ABBCC;  // 0x71019ABBCC
extern u32 g_71019ABBD0;  // 0x71019ABBD0
extern u32 g_71019ABBD4;  // 0x71019ABBD4
extern u32 g_71019ABBD8;  // 0x71019ABBD8
extern u32 g_71019ABBDC;  // 0x71019ABBDC
extern u32 g_71019ABBE0;  // 0x71019ABBE0
extern u32 g_71019ABBE4;  // 0x71019ABBE4
extern u32 g_71019ABBE8;  // 0x71019ABBE8
extern u32 g_71019ABBEC;  // 0x71019ABBEC
extern u32 g_71019ABBF0;  // 0x71019ABBF0
extern bool g_71019ABBF4;  // 0x71019ABBF4
void F_7101196710(void*) __asm__("Fn_7101196710");
void F_71011967B0(void*) __asm__("Fn_71011967B0");

// 0x7101198290
void Init_01198290() {
    g_71019ABBB8 = 0;
    g_71019ABBBC = 0x54484B41;
    g_71019ABBC0 = 0x434F4D50;
    g_71019ABBC4 = 0x54454D50;
    g_71019ABBC8 = 0;
    g_71019ABBCC = 0x41435456;
    g_71019ABBD0 = 0x49435456;
    g_71019ABBD4 = 0;
    g_71019ABBD8 = 0x41435456;
    g_71019ABBDC = 0x49435456;
    g_71019ABBE0 = 0x5844454C;
    g_71019ABBE4 = 0x4C414354;
    g_71019ABBE8 = 0x54414354;
    g_71019ABBEC = 0x41434D50;
    g_71019ABBF0 = 0x49434D50;
    g_71019ABBF4 = RegisterType(0x5A2128F0, (const void*)&F_7101196710,
                                (const void*)&F_71011967B0);  // hot
}
