// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101986F68;  // 0x7101986F68
extern u32 g_7101986F6C;  // 0x7101986F6C
extern u32 g_7101986F70;  // 0x7101986F70
extern u32 g_7101986F74;  // 0x7101986F74
extern u32 g_7101986F78;  // 0x7101986F78
extern u32 g_7101986F7C;  // 0x7101986F7C
extern u32 g_7101986F80;  // 0x7101986F80
extern u32 g_7101986F84;  // 0x7101986F84
extern u32 g_7101986F88;  // 0x7101986F88
extern u32 g_7101986F8C;  // 0x7101986F8C
extern u32 g_7101986F90;  // 0x7101986F90
extern u32 g_7101986F94;  // 0x7101986F94
extern u32 g_7101986F98;  // 0x7101986F98
extern u32 g_7101986F9C;  // 0x7101986F9C
extern u32 g_7101986FA0;  // 0x7101986FA0
extern bool g_7101986FA4;  // 0x7101986FA4
void F_71009BB010(void*) __asm__("Fn_71009BB010");
void F_71009F26E0(void*) __asm__("Fn_71009F26E0");

// 0x71010ADC30
void Init_010ADC30() {
    g_7101986F68 = 0;
    g_7101986F6C = 0x54484B41;
    g_7101986F70 = 0x434F4D50;
    g_7101986F74 = 0x54454D50;
    g_7101986F78 = 0;
    g_7101986F7C = 0x41435456;
    g_7101986F80 = 0x49435456;
    g_7101986F84 = 0;
    g_7101986F88 = 0x41435456;
    g_7101986F8C = 0x49435456;
    g_7101986F90 = 0x5844454C;
    g_7101986F94 = 0x4C414354;
    g_7101986F98 = 0x54414354;
    g_7101986F9C = 0x41434D50;
    g_7101986FA0 = 0x49434D50;
    g_7101986FA4 = RegisterType(0xCC3837B1, (const void*)&F_71009BB010,
                                (const void*)&F_71009F26E0);  // hot
}
