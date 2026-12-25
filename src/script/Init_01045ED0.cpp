// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101974F28;  // 0x7101974F28
extern u32 g_7101974F2C;  // 0x7101974F2C
extern u32 g_7101974F30;  // 0x7101974F30
extern u32 g_7101974F34;  // 0x7101974F34
extern u32 g_7101974F38;  // 0x7101974F38
extern u32 g_7101974F3C;  // 0x7101974F3C
extern u32 g_7101974F40;  // 0x7101974F40
extern u32 g_7101974F44;  // 0x7101974F44
extern u32 g_7101974F48;  // 0x7101974F48
extern u32 g_7101974F4C;  // 0x7101974F4C
extern u32 g_7101974F50;  // 0x7101974F50
extern u32 g_7101974F54;  // 0x7101974F54
extern u32 g_7101974F58;  // 0x7101974F58
extern u32 g_7101974F5C;  // 0x7101974F5C
extern u32 g_7101974F60;  // 0x7101974F60
extern bool g_7101974F64;  // 0x7101974F64
void F_71009FDF40(void*) __asm__("Fn_71009FDF40");
void F_7100979EC0(void*) __asm__("Fn_7100979EC0");

// 0x7101045ED0
void Init_01045ED0() {
    g_7101974F28 = 0;
    g_7101974F2C = 0x54484B41;
    g_7101974F30 = 0x434F4D50;
    g_7101974F34 = 0x54454D50;
    g_7101974F38 = 0;
    g_7101974F3C = 0x41435456;
    g_7101974F40 = 0x49435456;
    g_7101974F44 = 0;
    g_7101974F48 = 0x41435456;
    g_7101974F4C = 0x49435456;
    g_7101974F50 = 0x5844454C;
    g_7101974F54 = 0x4C414354;
    g_7101974F58 = 0x54414354;
    g_7101974F5C = 0x41434D50;
    g_7101974F60 = 0x49434D50;
    g_7101974F64 = RegisterType(0xF14344FA, (const void*)&F_71009FDF40,
                                (const void*)&F_7100979EC0);  // hot
}
