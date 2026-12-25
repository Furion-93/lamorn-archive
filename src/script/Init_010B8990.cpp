// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019873E8;  // 0x71019873E8
extern u32 g_71019873EC;  // 0x71019873EC
extern u32 g_71019873F0;  // 0x71019873F0
extern u32 g_71019873F4;  // 0x71019873F4
extern u32 g_71019873F8;  // 0x71019873F8
extern u32 g_71019873FC;  // 0x71019873FC
extern u32 g_7101987400;  // 0x7101987400
extern u32 g_7101987404;  // 0x7101987404
extern u32 g_7101987408;  // 0x7101987408
extern u32 g_710198740C;  // 0x710198740C
extern u32 g_7101987410;  // 0x7101987410
extern u32 g_7101987414;  // 0x7101987414
extern u32 g_7101987418;  // 0x7101987418
extern u32 g_710198741C;  // 0x710198741C
extern u32 g_7101987420;  // 0x7101987420
extern bool g_7101987424;  // 0x7101987424
void F_71010B8210(void*) __asm__("Fn_71010B8210");
void F_71010B82B0(void*) __asm__("Fn_71010B82B0");

// 0x71010B8990
void Init_010B8990() {
    g_71019873E8 = 0;
    g_71019873EC = 0x54484B41;
    g_71019873F0 = 0x434F4D50;
    g_71019873F4 = 0x54454D50;
    g_71019873F8 = 0;
    g_71019873FC = 0x41435456;
    g_7101987400 = 0x49435456;
    g_7101987404 = 0;
    g_7101987408 = 0x41435456;
    g_710198740C = 0x49435456;
    g_7101987410 = 0x5844454C;
    g_7101987414 = 0x4C414354;
    g_7101987418 = 0x54414354;
    g_710198741C = 0x41434D50;
    g_7101987420 = 0x49434D50;
    g_7101987424 = RegisterType(0x28C6D69A, (const void*)&F_71010B8210,
                                (const void*)&F_71010B82B0);  // hot
}
