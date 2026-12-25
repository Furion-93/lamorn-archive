// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101974D68;  // 0x7101974D68
extern u32 g_7101974D6C;  // 0x7101974D6C
extern u32 g_7101974D70;  // 0x7101974D70
extern u32 g_7101974D74;  // 0x7101974D74
extern u32 g_7101974D78;  // 0x7101974D78
extern u32 g_7101974D7C;  // 0x7101974D7C
extern u32 g_7101974D80;  // 0x7101974D80
extern u32 g_7101974D84;  // 0x7101974D84
extern u32 g_7101974D88;  // 0x7101974D88
extern u32 g_7101974D8C;  // 0x7101974D8C
extern u32 g_7101974D90;  // 0x7101974D90
extern u32 g_7101974D94;  // 0x7101974D94
extern u32 g_7101974D98;  // 0x7101974D98
extern u32 g_7101974D9C;  // 0x7101974D9C
extern u32 g_7101974DA0;  // 0x7101974DA0
extern bool g_7101974DA4;  // 0x7101974DA4
void F_7101042560(void*) __asm__("Fn_7101042560");
void F_7101042600(void*) __asm__("Fn_7101042600");

// 0x7101042B30
void Init_01042B30() {
    g_7101974D68 = 0;
    g_7101974D6C = 0x54484B41;
    g_7101974D70 = 0x434F4D50;
    g_7101974D74 = 0x54454D50;
    g_7101974D78 = 0;
    g_7101974D7C = 0x41435456;
    g_7101974D80 = 0x49435456;
    g_7101974D84 = 0;
    g_7101974D88 = 0x41435456;
    g_7101974D8C = 0x49435456;
    g_7101974D90 = 0x5844454C;
    g_7101974D94 = 0x4C414354;
    g_7101974D98 = 0x54414354;
    g_7101974D9C = 0x41434D50;
    g_7101974DA0 = 0x49434D50;
    g_7101974DA4 = RegisterType(0x6C015DB9, (const void*)&F_7101042560,
                                (const void*)&F_7101042600);  // hot
}
