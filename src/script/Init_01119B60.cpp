// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_710198F58C;  // 0x710198F58C
extern u64a4 g_710198F594;  // 0x710198F594
extern u32 g_710198F59C;  // 0x710198F59C
extern u32 g_710198F5A0;  // 0x710198F5A0
extern u32 g_710198F5A4;  // 0x710198F5A4
extern u32 g_710198F5A8;  // 0x710198F5A8
extern u32 g_710198F5AC;  // 0x710198F5AC
extern u32 g_710198F5B0;  // 0x710198F5B0
extern u32 g_710198F5B4;  // 0x710198F5B4
extern u32 g_710198F5B8;  // 0x710198F5B8
extern u32 g_710198F5BC;  // 0x710198F5BC
extern u32 g_710198F5C4;  // 0x710198F5C4
extern u32 g_710198F5C8;  // 0x710198F5C8
extern u32 g_710198F5C0;  // 0x710198F5C0
extern u32 g_710198F5CC;  // 0x710198F5CC
extern u32 g_710198F5D0;  // 0x710198F5D0
extern u32 g_710198F5D4;  // 0x710198F5D4
extern bool g_710198F5D8;  // 0x710198F5D8
void F_7100C77600(void*) __asm__("fn_7100C77600");
void F_7101119540(void*) __asm__("fn_7101119540");

// 0x7101119B60
void Init_01119B60() {
    g_710198F59C = 0;
    g_710198F58C = 0xFFFFFFFFFFFFFFFF;
    g_710198F594 = 0xFFFFFFFFFFFFFFFF;
    g_710198F5A0 = 0x54484B41;
    g_710198F5A4 = 0x434F4D50;
    g_710198F5A8 = 0x54454D50;
    g_710198F5AC = 0;
    g_710198F5B0 = 0x41435456;
    g_710198F5B4 = 0x49435456;
    g_710198F5B8 = 0;
    g_710198F5BC = 0x41435456;
    g_710198F5C4 = 0x5844454C;
    g_710198F5C8 = 0x4C414354;
    g_710198F5C0 = 0x49435456;
    g_710198F5CC = 0x54414354;
    g_710198F5D0 = 0x41434D50;
    g_710198F5D4 = 0x49434D50;
    g_710198F5D8 = RegisterType(0xEFD97C55, (const void*)&F_7100C77600,
                                (const void*)&F_7101119540);  // hot
}
