// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101A82F60;  // 0x7101A82F60
extern u32 g_7101A82F64;  // 0x7101A82F64
extern u32 g_7101A82F68;  // 0x7101A82F68
extern u32 g_7101A82F6C;  // 0x7101A82F6C
extern u32 g_7101A82F70;  // 0x7101A82F70
extern u32 g_7101A82F74;  // 0x7101A82F74
extern u32 g_7101A82F78;  // 0x7101A82F78
extern u32 g_7101A82F7C;  // 0x7101A82F7C
extern u32 g_7101A82F80;  // 0x7101A82F80
extern u32 g_7101A82F84;  // 0x7101A82F84
extern u32 g_7101A82F88;  // 0x7101A82F88
extern u32 g_7101A82F8C;  // 0x7101A82F8C
extern u32 g_7101A82F90;  // 0x7101A82F90
extern u32 g_7101A82F94;  // 0x7101A82F94
extern u32 g_7101A82F98;  // 0x7101A82F98
extern bool g_7101A82F9C;  // 0x7101A82F9C
void F_71009619A0(void*) __asm__("Fn_71009619A0");
void F_71009A1440(void*) __asm__("Fn_71009A1440");

// 0x71012DE2F0
void Init_012DE2F0() {
    g_7101A82F60 = 0;
    g_7101A82F64 = 0x54484B41;
    g_7101A82F68 = 0x434F4D50;
    g_7101A82F6C = 0x54454D50;
    g_7101A82F70 = 0;
    g_7101A82F74 = 0x41435456;
    g_7101A82F78 = 0x49435456;
    g_7101A82F7C = 0;
    g_7101A82F80 = 0x41435456;
    g_7101A82F84 = 0x49435456;
    g_7101A82F88 = 0x5844454C;
    g_7101A82F8C = 0x4C414354;
    g_7101A82F90 = 0x54414354;
    g_7101A82F94 = 0x41434D50;
    g_7101A82F98 = 0x49434D50;
    g_7101A82F9C = RegisterLocalType(0x349FCA78, (const void*)&F_71009619A0,
                                     (const void*)&F_71009A1440);  // hot
}
