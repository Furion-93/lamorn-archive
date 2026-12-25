// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_7101996FF0;  // 0x7101996FF0
extern u32 g_7101996FB4;  // 0x7101996FB4
extern u32 g_7101996FB8;  // 0x7101996FB8
extern u32 g_7101996FBC;  // 0x7101996FBC
extern u32 g_7101996FC0;  // 0x7101996FC0
extern u32 g_7101996FC4;  // 0x7101996FC4
extern u32 g_7101996FC8;  // 0x7101996FC8
extern u32 g_7101996FCC;  // 0x7101996FCC
extern u32 g_7101996FD0;  // 0x7101996FD0
extern u32 g_7101996FD4;  // 0x7101996FD4
extern u32 g_7101996FD8;  // 0x7101996FD8
extern u32 g_7101996FDC;  // 0x7101996FDC
extern u32 g_7101996FE0;  // 0x7101996FE0
extern u32 g_7101996FE4;  // 0x7101996FE4
extern u32 g_7101996FE8;  // 0x7101996FE8
extern u32 g_7101996FEC;  // 0x7101996FEC
extern bool g_7101996FF8;  // 0x7101996FF8
void F_7100817070(void*) __asm__("Fn_7100817070");
void F_7100891D10(void*) __asm__("Fn_7100891D10");

// 0x710112C010
void Init_0112C010() {
    g_7101996FB4 = 0;
    g_7101996FB8 = 0x54484B41;
    g_7101996FBC = 0x434F4D50;
    g_7101996FC0 = 0x54454D50;
    g_7101996FC4 = 0;
    g_7101996FC8 = 0x41435456;
    g_7101996FCC = 0x49435456;
    g_7101996FD0 = 0;
    g_7101996FD4 = 0x41435456;
    g_7101996FD8 = 0x49435456;
    g_7101996FDC = 0x5844454C;
    g_7101996FE0 = 0x4C414354;
    g_7101996FE4 = 0x54414354;
    g_7101996FE8 = 0x41434D50;
    g_7101996FEC = 0x49434D50;
    g_7101996FF0 = 0xFFFFFFFFFFFFFFFF;
    g_7101996FF8 = RegisterType(0xFFC90130, (const void*)&F_7100817070,
                                (const void*)&F_7100891D10);  // hot
}
