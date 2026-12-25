// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101974FA8;  // 0x7101974FA8
extern u32 g_7101974FAC;  // 0x7101974FAC
extern u32 g_7101974FB0;  // 0x7101974FB0
extern u32 g_7101974FB4;  // 0x7101974FB4
extern u32 g_7101974FB8;  // 0x7101974FB8
extern u32 g_7101974FBC;  // 0x7101974FBC
extern u32 g_7101974FC0;  // 0x7101974FC0
extern u32 g_7101974FC4;  // 0x7101974FC4
extern u32 g_7101974FC8;  // 0x7101974FC8
extern u32 g_7101974FCC;  // 0x7101974FCC
extern u32 g_7101974FD0;  // 0x7101974FD0
extern u32 g_7101974FD4;  // 0x7101974FD4
extern u32 g_7101974FD8;  // 0x7101974FD8
extern u32 g_7101974FDC;  // 0x7101974FDC
extern u32 g_7101974FE0;  // 0x7101974FE0
extern bool g_7101974FE4;  // 0x7101974FE4
void F_710071CFC0(void*) __asm__("Fn_710071CFC0");
void F_710061FD30(void*) __asm__("Fn_710061FD30");

// 0x71010467F0
void Init_010467F0() {
    g_7101974FA8 = 0;
    g_7101974FAC = 0x54484B41;
    g_7101974FB0 = 0x434F4D50;
    g_7101974FB4 = 0x54454D50;
    g_7101974FB8 = 0;
    g_7101974FBC = 0x41435456;
    g_7101974FC0 = 0x49435456;
    g_7101974FC4 = 0;
    g_7101974FC8 = 0x41435456;
    g_7101974FCC = 0x49435456;
    g_7101974FD0 = 0x5844454C;
    g_7101974FD4 = 0x4C414354;
    g_7101974FD8 = 0x54414354;
    g_7101974FDC = 0x41434D50;
    g_7101974FE0 = 0x49434D50;
    g_7101974FE4 = RegisterType(0x3A2BFED5, (const void*)&F_710071CFC0,
                                (const void*)&F_710061FD30);  // hot
}
