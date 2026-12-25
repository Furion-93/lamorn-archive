// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101975FB4;  // 0x7101975FB4
extern u32 g_7101975FB8;  // 0x7101975FB8
extern u32 g_7101975FBC;  // 0x7101975FBC
extern u32 g_7101975FC0;  // 0x7101975FC0
extern u32 g_7101975FC4;  // 0x7101975FC4
extern u32 g_7101975FC8;  // 0x7101975FC8
extern u32 g_7101975FCC;  // 0x7101975FCC
extern u32 g_7101975FD0;  // 0x7101975FD0
extern u32 g_7101975FD4;  // 0x7101975FD4
extern u32 g_7101975FD8;  // 0x7101975FD8
extern u32 g_7101975FDC;  // 0x7101975FDC
extern u32 g_7101975FE0;  // 0x7101975FE0
extern u32 g_7101975FE4;  // 0x7101975FE4
extern u32 g_7101975FE8;  // 0x7101975FE8
extern u32 g_7101975FEC;  // 0x7101975FEC
extern bool g_7101975FF0;  // 0x7101975FF0
void F_7100925A10(void*) __asm__("Fn_7100925A10");
void F_7100869E80(void*) __asm__("Fn_7100869E80");

// 0x710105EF30
void Init_0105EF30() {
    g_7101975FB4 = 0;
    g_7101975FB8 = 0x54484B41;
    g_7101975FBC = 0x434F4D50;
    g_7101975FC0 = 0x54454D50;
    g_7101975FC4 = 0;
    g_7101975FC8 = 0x41435456;
    g_7101975FCC = 0x49435456;
    g_7101975FD0 = 0;
    g_7101975FD4 = 0x41435456;
    g_7101975FD8 = 0x49435456;
    g_7101975FDC = 0x5844454C;
    g_7101975FE0 = 0x4C414354;
    g_7101975FE4 = 0x54414354;
    g_7101975FE8 = 0x41434D50;
    g_7101975FEC = 0x49434D50;
    g_7101975FF0 = RegisterType(0x705EB09F, (const void*)&F_7100925A10,
                                (const void*)&F_7100869E80);  // hot
}
