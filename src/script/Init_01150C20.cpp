// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_710199BB2C;  // 0x710199BB2C
extern u32 g_710199BB30;  // 0x710199BB30
extern u32 g_710199BB34;  // 0x710199BB34
extern u32 g_710199BB38;  // 0x710199BB38
extern u32 g_710199BB3C;  // 0x710199BB3C
extern u32 g_710199BB40;  // 0x710199BB40
extern u32 g_710199BB44;  // 0x710199BB44
extern u32 g_710199BB48;  // 0x710199BB48
extern u32 g_710199BB4C;  // 0x710199BB4C
extern u32 g_710199BB50;  // 0x710199BB50
extern u32 g_710199BB54;  // 0x710199BB54
extern u32 g_710199BB58;  // 0x710199BB58
extern u32 g_710199BB5C;  // 0x710199BB5C
extern u32 g_710199BB60;  // 0x710199BB60
extern u32 g_710199BB64;  // 0x710199BB64
extern bool g_710199BB68;  // 0x710199BB68
void F_710114FE00(void*) __asm__("Fn_710114FE00");
void F_710114FEA0(void*) __asm__("Fn_710114FEA0");

// 0x7101150C20
void Init_01150C20() {
    g_710199BB2C = 0;
    g_710199BB30 = 0x54484B41;
    g_710199BB34 = 0x434F4D50;
    g_710199BB38 = 0x54454D50;
    g_710199BB3C = 0;
    g_710199BB40 = 0x41435456;
    g_710199BB44 = 0x49435456;
    g_710199BB48 = 0;
    g_710199BB4C = 0x41435456;
    g_710199BB50 = 0x49435456;
    g_710199BB54 = 0x5844454C;
    g_710199BB58 = 0x4C414354;
    g_710199BB5C = 0x54414354;
    g_710199BB60 = 0x41434D50;
    g_710199BB64 = 0x49434D50;
    g_710199BB68 = RegisterType(0x91F17031, (const void*)&F_710114FE00,
                                (const void*)&F_710114FEA0);  // hot
}
