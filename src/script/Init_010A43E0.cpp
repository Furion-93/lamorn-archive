// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101986BE8;  // 0x7101986BE8
extern u32 g_7101986BEC;  // 0x7101986BEC
extern u32 g_7101986BF0;  // 0x7101986BF0
extern u32 g_7101986BF4;  // 0x7101986BF4
extern u32 g_7101986BF8;  // 0x7101986BF8
extern u32 g_7101986BFC;  // 0x7101986BFC
extern u32 g_7101986C00;  // 0x7101986C00
extern u32 g_7101986C04;  // 0x7101986C04
extern u32 g_7101986C08;  // 0x7101986C08
extern u32 g_7101986C0C;  // 0x7101986C0C
extern u32 g_7101986C10;  // 0x7101986C10
extern u32 g_7101986C14;  // 0x7101986C14
extern u32 g_7101986C18;  // 0x7101986C18
extern u32 g_7101986C1C;  // 0x7101986C1C
extern u32 g_7101986C20;  // 0x7101986C20
extern bool g_7101986C24;  // 0x7101986C24
void F_71010A3650(void*) __asm__("Fn_71010A3650");
void F_71010A36F0(void*) __asm__("Fn_71010A36F0");

// 0x71010A43E0
void Init_010A43E0() {
    g_7101986BE8 = 0;
    g_7101986BEC = 0x54484B41;
    g_7101986BF0 = 0x434F4D50;
    g_7101986BF4 = 0x54454D50;
    g_7101986BF8 = 0;
    g_7101986BFC = 0x41435456;
    g_7101986C00 = 0x49435456;
    g_7101986C04 = 0;
    g_7101986C08 = 0x41435456;
    g_7101986C0C = 0x49435456;
    g_7101986C10 = 0x5844454C;
    g_7101986C14 = 0x4C414354;
    g_7101986C18 = 0x54414354;
    g_7101986C1C = 0x41434D50;
    g_7101986C20 = 0x49434D50;
    g_7101986C24 = RegisterType(0x8836830B, (const void*)&F_71010A3650,
                                (const void*)&F_71010A36F0);  // hot
}
