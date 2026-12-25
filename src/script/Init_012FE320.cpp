// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101A8ADE8;  // 0x7101A8ADE8
extern u32 g_7101A8ADEC;  // 0x7101A8ADEC
extern u32 g_7101A8ADF0;  // 0x7101A8ADF0
extern u32 g_7101A8ADF4;  // 0x7101A8ADF4
extern u32 g_7101A8ADF8;  // 0x7101A8ADF8
extern u32 g_7101A8ADFC;  // 0x7101A8ADFC
extern u32 g_7101A8AE00;  // 0x7101A8AE00
extern u32 g_7101A8AE04;  // 0x7101A8AE04
extern u32 g_7101A8AE08;  // 0x7101A8AE08
extern u32 g_7101A8AE0C;  // 0x7101A8AE0C
extern u32 g_7101A8AE10;  // 0x7101A8AE10
extern u32 g_7101A8AE14;  // 0x7101A8AE14
extern u32 g_7101A8AE18;  // 0x7101A8AE18
extern u32 g_7101A8AE1C;  // 0x7101A8AE1C
extern u32 g_7101A8AE20;  // 0x7101A8AE20
extern bool g_7101A8AE24;  // 0x7101A8AE24
void F_7100999F20(void*) __asm__("Fn_7100999F20");
void F_710099A100(void*) __asm__("Fn_710099A100");

// 0x71012FE320
void Init_012FE320() {
    g_7101A8ADE8 = 0;
    g_7101A8ADEC = 0x54484B41;
    g_7101A8ADF0 = 0x434F4D50;
    g_7101A8ADF4 = 0x54454D50;
    g_7101A8ADF8 = 0;
    g_7101A8ADFC = 0x41435456;
    g_7101A8AE00 = 0x49435456;
    g_7101A8AE04 = 0;
    g_7101A8AE08 = 0x41435456;
    g_7101A8AE0C = 0x49435456;
    g_7101A8AE10 = 0x5844454C;
    g_7101A8AE14 = 0x4C414354;
    g_7101A8AE18 = 0x54414354;
    g_7101A8AE1C = 0x41434D50;
    g_7101A8AE20 = 0x49434D50;
    g_7101A8AE24 = RegisterLocalType(0x52A599E6, (const void*)&F_7100999F20,
                                     (const void*)&F_710099A100);  // hot
}
