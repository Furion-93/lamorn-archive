// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019993F4;  // 0x71019993F4
extern u32 g_71019993F8;  // 0x71019993F8
extern u32 g_71019993FC;  // 0x71019993FC
extern u32 g_7101999400;  // 0x7101999400
extern u32 g_7101999404;  // 0x7101999404
extern u32 g_7101999408;  // 0x7101999408
extern u32 g_710199940C;  // 0x710199940C
extern u32 g_7101999410;  // 0x7101999410
extern u32 g_7101999414;  // 0x7101999414
extern u32 g_7101999418;  // 0x7101999418
extern u32 g_710199941C;  // 0x710199941C
extern u32 g_7101999420;  // 0x7101999420
extern u32 g_7101999424;  // 0x7101999424
extern u32 g_7101999428;  // 0x7101999428
extern u32 g_710199942C;  // 0x710199942C
extern bool g_7101999430;  // 0x7101999430
void F_710092F260(void*) __asm__("Fn_710092F260");
void F_710087C120(void*) __asm__("Fn_710087C120");

// 0x710113B610
void Init_0113B610() {
    g_71019993F4 = 0;
    g_71019993F8 = 0x54484B41;
    g_71019993FC = 0x434F4D50;
    g_7101999400 = 0x54454D50;
    g_7101999404 = 0;
    g_7101999408 = 0x41435456;
    g_710199940C = 0x49435456;
    g_7101999410 = 0;
    g_7101999414 = 0x41435456;
    g_7101999418 = 0x49435456;
    g_710199941C = 0x5844454C;
    g_7101999420 = 0x4C414354;
    g_7101999424 = 0x54414354;
    g_7101999428 = 0x41434D50;
    g_710199942C = 0x49434D50;
    g_7101999430 = RegisterType(0x1C8A8B6C, (const void*)&F_710092F260,
                                (const void*)&F_710087C120);  // hot
}
