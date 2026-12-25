// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019ABB38;  // 0x71019ABB38
extern u32 g_71019ABB3C;  // 0x71019ABB3C
extern u32 g_71019ABB40;  // 0x71019ABB40
extern u32 g_71019ABB44;  // 0x71019ABB44
extern u32 g_71019ABB48;  // 0x71019ABB48
extern u32 g_71019ABB4C;  // 0x71019ABB4C
extern u32 g_71019ABB50;  // 0x71019ABB50
extern u32 g_71019ABB54;  // 0x71019ABB54
extern u32 g_71019ABB58;  // 0x71019ABB58
extern u32 g_71019ABB5C;  // 0x71019ABB5C
extern u32 g_71019ABB60;  // 0x71019ABB60
extern u32 g_71019ABB64;  // 0x71019ABB64
extern u32 g_71019ABB68;  // 0x71019ABB68
extern u32 g_71019ABB6C;  // 0x71019ABB6C
extern u32 g_71019ABB70;  // 0x71019ABB70
extern bool g_71019ABB74;  // 0x71019ABB74
void F_7101194A90(void*) __asm__("Fn_7101194A90");
void F_7101194B30(void*) __asm__("Fn_7101194B30");

// 0x71011959A0
void Init_011959A0() {
    g_71019ABB38 = 0;
    g_71019ABB3C = 0x54484B41;
    g_71019ABB40 = 0x434F4D50;
    g_71019ABB44 = 0x54454D50;
    g_71019ABB48 = 0;
    g_71019ABB4C = 0x41435456;
    g_71019ABB50 = 0x49435456;
    g_71019ABB54 = 0;
    g_71019ABB58 = 0x41435456;
    g_71019ABB5C = 0x49435456;
    g_71019ABB60 = 0x5844454C;
    g_71019ABB64 = 0x4C414354;
    g_71019ABB68 = 0x54414354;
    g_71019ABB6C = 0x41434D50;
    g_71019ABB70 = 0x49434D50;
    g_71019ABB74 = RegisterType(0x5990AB5, (const void*)&F_7101194A90,
                                (const void*)&F_7101194B30);  // hot
}
