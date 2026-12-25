// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101974F68;  // 0x7101974F68
extern u32 g_7101974F6C;  // 0x7101974F6C
extern u32 g_7101974F70;  // 0x7101974F70
extern u32 g_7101974F74;  // 0x7101974F74
extern u32 g_7101974F78;  // 0x7101974F78
extern u32 g_7101974F7C;  // 0x7101974F7C
extern u32 g_7101974F80;  // 0x7101974F80
extern u32 g_7101974F84;  // 0x7101974F84
extern u32 g_7101974F88;  // 0x7101974F88
extern u32 g_7101974F8C;  // 0x7101974F8C
extern u32 g_7101974F90;  // 0x7101974F90
extern u32 g_7101974F94;  // 0x7101974F94
extern u32 g_7101974F98;  // 0x7101974F98
extern u32 g_7101974F9C;  // 0x7101974F9C
extern u32 g_7101974FA0;  // 0x7101974FA0
extern bool g_7101974FA4;  // 0x7101974FA4
void F_71008818B0(void*) __asm__("Fn_71008818B0");
void F_71007B2550(void*) __asm__("Fn_71007B2550");

// 0x7101046360
void Init_01046360() {
    g_7101974F68 = 0;
    g_7101974F6C = 0x54484B41;
    g_7101974F70 = 0x434F4D50;
    g_7101974F74 = 0x54454D50;
    g_7101974F78 = 0;
    g_7101974F7C = 0x41435456;
    g_7101974F80 = 0x49435456;
    g_7101974F84 = 0;
    g_7101974F88 = 0x41435456;
    g_7101974F8C = 0x49435456;
    g_7101974F90 = 0x5844454C;
    g_7101974F94 = 0x4C414354;
    g_7101974F98 = 0x54414354;
    g_7101974F9C = 0x41434D50;
    g_7101974FA0 = 0x49434D50;
    g_7101974FA4 = RegisterType(0x6C4EE3C4, (const void*)&F_71008818B0,
                                (const void*)&F_71007B2550);  // hot
}
