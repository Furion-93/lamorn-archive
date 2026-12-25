// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101A82F20;  // 0x7101A82F20
extern u32 g_7101A82F24;  // 0x7101A82F24
extern u32 g_7101A82F28;  // 0x7101A82F28
extern u32 g_7101A82F2C;  // 0x7101A82F2C
extern u32 g_7101A82F30;  // 0x7101A82F30
extern u32 g_7101A82F34;  // 0x7101A82F34
extern u32 g_7101A82F38;  // 0x7101A82F38
extern u32 g_7101A82F3C;  // 0x7101A82F3C
extern u32 g_7101A82F40;  // 0x7101A82F40
extern u32 g_7101A82F44;  // 0x7101A82F44
extern u32 g_7101A82F48;  // 0x7101A82F48
extern u32 g_7101A82F4C;  // 0x7101A82F4C
extern u32 g_7101A82F50;  // 0x7101A82F50
extern u32 g_7101A82F54;  // 0x7101A82F54
extern u32 g_7101A82F58;  // 0x7101A82F58
extern bool g_7101A82F5C;  // 0x7101A82F5C
void F_7100A0E210(void*) __asm__("Fn_7100A0E210");
void F_7100991400(void*) __asm__("Fn_7100991400");

// 0x71012DDC80
void Init_012DDC80() {
    g_7101A82F20 = 0;
    g_7101A82F24 = 0x54484B41;
    g_7101A82F28 = 0x434F4D50;
    g_7101A82F2C = 0x54454D50;
    g_7101A82F30 = 0;
    g_7101A82F34 = 0x41435456;
    g_7101A82F38 = 0x49435456;
    g_7101A82F3C = 0;
    g_7101A82F40 = 0x41435456;
    g_7101A82F44 = 0x49435456;
    g_7101A82F48 = 0x5844454C;
    g_7101A82F4C = 0x4C414354;
    g_7101A82F50 = 0x54414354;
    g_7101A82F54 = 0x41434D50;
    g_7101A82F58 = 0x49434D50;
    g_7101A82F5C = RegisterLocalType(0xED3ABAC, (const void*)&F_7100A0E210,
                                     (const void*)&F_7100991400);  // hot
}
