// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_7101978F78;  // 0x7101978F78
extern u64a4 g_7101978F80;  // 0x7101978F80
extern u32 g_7101978F88;  // 0x7101978F88
extern u32 g_7101978F8C;  // 0x7101978F8C
extern u32 g_7101978F90;  // 0x7101978F90
extern u32 g_7101978F94;  // 0x7101978F94
extern u32 g_7101978F98;  // 0x7101978F98
extern u32 g_7101978F9C;  // 0x7101978F9C
extern u32 g_7101978FA0;  // 0x7101978FA0
extern u32 g_7101978FA4;  // 0x7101978FA4
extern u32 g_7101978FA8;  // 0x7101978FA8
extern u32 g_7101978FB0;  // 0x7101978FB0
extern u32 g_7101978FB4;  // 0x7101978FB4
extern u32 g_7101978FAC;  // 0x7101978FAC
extern u32 g_7101978FB8;  // 0x7101978FB8
extern u32 g_7101978FBC;  // 0x7101978FBC
extern u32 g_7101978FC0;  // 0x7101978FC0
extern bool g_7101978FC4;  // 0x7101978FC4
void F_7100856620(void*) __asm__("Fn_7100856620");
void F_710090A280(void*) __asm__("Fn_710090A280");

// 0x7101081C90
void Init_01081C90() {
    g_7101978F88 = 0;
    g_7101978F78 = 0xFFFFFFFFFFFFFFFF;
    g_7101978F80 = 0xFFFFFFFFFFFFFFFF;
    g_7101978F8C = 0x54484B41;
    g_7101978F90 = 0x434F4D50;
    g_7101978F94 = 0x54454D50;
    g_7101978F98 = 0;
    g_7101978F9C = 0x41435456;
    g_7101978FA0 = 0x49435456;
    g_7101978FA4 = 0;
    g_7101978FA8 = 0x41435456;
    g_7101978FB0 = 0x5844454C;
    g_7101978FB4 = 0x4C414354;
    g_7101978FAC = 0x49435456;
    g_7101978FB8 = 0x54414354;
    g_7101978FBC = 0x41434D50;
    g_7101978FC0 = 0x49434D50;
    g_7101978FC4 = RegisterType(0xFFE7889A, (const void*)&F_7100856620,
                                (const void*)&F_710090A280);  // hot
}
