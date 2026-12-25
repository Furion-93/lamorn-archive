// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101975F74;  // 0x7101975F74
extern u32 g_7101975F78;  // 0x7101975F78
extern u32 g_7101975F7C;  // 0x7101975F7C
extern u32 g_7101975F80;  // 0x7101975F80
extern u32 g_7101975F84;  // 0x7101975F84
extern u32 g_7101975F88;  // 0x7101975F88
extern u32 g_7101975F8C;  // 0x7101975F8C
extern u32 g_7101975F90;  // 0x7101975F90
extern u32 g_7101975F94;  // 0x7101975F94
extern u32 g_7101975F98;  // 0x7101975F98
extern u32 g_7101975F9C;  // 0x7101975F9C
extern u32 g_7101975FA0;  // 0x7101975FA0
extern u32 g_7101975FA4;  // 0x7101975FA4
extern u32 g_7101975FA8;  // 0x7101975FA8
extern u32 g_7101975FAC;  // 0x7101975FAC
extern bool g_7101975FB0;  // 0x7101975FB0
void F_710105E420(void*) __asm__("Fn_710105E420");
void F_710105E4C0(void*) __asm__("Fn_710105E4C0");

// 0x710105EAA0
void Init_0105EAA0() {
    g_7101975F74 = 0;
    g_7101975F78 = 0x54484B41;
    g_7101975F7C = 0x434F4D50;
    g_7101975F80 = 0x54454D50;
    g_7101975F84 = 0;
    g_7101975F88 = 0x41435456;
    g_7101975F8C = 0x49435456;
    g_7101975F90 = 0;
    g_7101975F94 = 0x41435456;
    g_7101975F98 = 0x49435456;
    g_7101975F9C = 0x5844454C;
    g_7101975FA0 = 0x4C414354;
    g_7101975FA4 = 0x54414354;
    g_7101975FA8 = 0x41434D50;
    g_7101975FAC = 0x49434D50;
    g_7101975FB0 = RegisterType(0x8A70D4C9, (const void*)&F_710105E420,
                                (const void*)&F_710105E4C0);  // hot
}
