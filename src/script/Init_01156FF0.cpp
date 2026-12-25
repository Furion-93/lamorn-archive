// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_710199F594;  // 0x710199F594
extern u32 g_710199F598;  // 0x710199F598
extern u32 g_710199F59C;  // 0x710199F59C
extern u32 g_710199F5A0;  // 0x710199F5A0
extern u32 g_710199F5A4;  // 0x710199F5A4
extern u32 g_710199F5A8;  // 0x710199F5A8
extern u32 g_710199F5AC;  // 0x710199F5AC
extern u32 g_710199F5B0;  // 0x710199F5B0
extern u32 g_710199F5B4;  // 0x710199F5B4
extern u32 g_710199F5B8;  // 0x710199F5B8
extern u32 g_710199F5BC;  // 0x710199F5BC
extern u32 g_710199F5C0;  // 0x710199F5C0
extern u32 g_710199F5C4;  // 0x710199F5C4
extern u32 g_710199F5C8;  // 0x710199F5C8
extern u32 g_710199F5CC;  // 0x710199F5CC
extern bool g_710199F5D0;  // 0x710199F5D0
void F_7100C85F70(void*) __asm__("fn_7100C85F70");
void F_7100C86080(void*) __asm__("fn_7100C86080");

// 0x7101156FF0
void Init_01156FF0() {
    g_710199F594 = 0;
    g_710199F598 = 0x54484B41;
    g_710199F59C = 0x434F4D50;
    g_710199F5A0 = 0x54454D50;
    g_710199F5A4 = 0;
    g_710199F5A8 = 0x41435456;
    g_710199F5AC = 0x49435456;
    g_710199F5B0 = 0;
    g_710199F5B4 = 0x41435456;
    g_710199F5B8 = 0x49435456;
    g_710199F5BC = 0x5844454C;
    g_710199F5C0 = 0x4C414354;
    g_710199F5C4 = 0x54414354;
    g_710199F5C8 = 0x41434D50;
    g_710199F5CC = 0x49434D50;
    g_710199F5D0 = RegisterType(0xEF25D664, (const void*)&F_7100C85F70,
                                (const void*)&F_7100C86080);  // hot
}
