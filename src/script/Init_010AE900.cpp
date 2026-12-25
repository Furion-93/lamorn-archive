// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101986FA8;  // 0x7101986FA8
extern u32 g_7101986FAC;  // 0x7101986FAC
extern u32 g_7101986FB0;  // 0x7101986FB0
extern u32 g_7101986FB4;  // 0x7101986FB4
extern u32 g_7101986FB8;  // 0x7101986FB8
extern u32 g_7101986FBC;  // 0x7101986FBC
extern u32 g_7101986FC0;  // 0x7101986FC0
extern u32 g_7101986FC4;  // 0x7101986FC4
extern u32 g_7101986FC8;  // 0x7101986FC8
extern u32 g_7101986FCC;  // 0x7101986FCC
extern u32 g_7101986FD0;  // 0x7101986FD0
extern u32 g_7101986FD4;  // 0x7101986FD4
extern u32 g_7101986FD8;  // 0x7101986FD8
extern u32 g_7101986FDC;  // 0x7101986FDC
extern u32 g_7101986FE0;  // 0x7101986FE0
extern bool g_7101986FE4;  // 0x7101986FE4
void F_71010ADDC0(void*) __asm__("Fn_71010ADDC0");
void F_71010ADE60(void*) __asm__("Fn_71010ADE60");

// 0x71010AE900
void Init_010AE900() {
    g_7101986FA8 = 0;
    g_7101986FAC = 0x54484B41;
    g_7101986FB0 = 0x434F4D50;
    g_7101986FB4 = 0x54454D50;
    g_7101986FB8 = 0;
    g_7101986FBC = 0x41435456;
    g_7101986FC0 = 0x49435456;
    g_7101986FC4 = 0;
    g_7101986FC8 = 0x41435456;
    g_7101986FCC = 0x49435456;
    g_7101986FD0 = 0x5844454C;
    g_7101986FD4 = 0x4C414354;
    g_7101986FD8 = 0x54414354;
    g_7101986FDC = 0x41434D50;
    g_7101986FE0 = 0x49434D50;
    g_7101986FE4 = RegisterType(0xDB36B1CF, (const void*)&F_71010ADDC0,
                                (const void*)&F_71010ADE60);  // hot
}
