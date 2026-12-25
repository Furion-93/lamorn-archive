// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_710199BBA8;  // 0x710199BBA8
extern u64a4 g_710199BBB0;  // 0x710199BBB0
extern u32 g_710199BB6C;  // 0x710199BB6C
extern u32 g_710199BB70;  // 0x710199BB70
extern u32 g_710199BB74;  // 0x710199BB74
extern u32 g_710199BB78;  // 0x710199BB78
extern u32 g_710199BB7C;  // 0x710199BB7C
extern u32 g_710199BB80;  // 0x710199BB80
extern u32 g_710199BB84;  // 0x710199BB84
extern u32 g_710199BB88;  // 0x710199BB88
extern u32 g_710199BB8C;  // 0x710199BB8C
extern u32 g_710199BB90;  // 0x710199BB90
extern u32 g_710199BB94;  // 0x710199BB94
extern u32 g_710199BB98;  // 0x710199BB98
extern u32 g_710199BB9C;  // 0x710199BB9C
extern u32 g_710199BBA0;  // 0x710199BBA0
extern u32 g_710199BBA4;  // 0x710199BBA4
extern bool g_710199BBB8;  // 0x710199BBB8
void F_7100C847D0(void*) __asm__("fn_7100C847D0");
void F_7100425E00(void*) __asm__("fn_7100425E00");

// 0x7101151C00
void Init_01151C00() {
    g_710199BB6C = 0;
    g_710199BB70 = 0x54484B41;
    g_710199BB74 = 0x434F4D50;
    g_710199BB78 = 0x54454D50;
    g_710199BB7C = 0;
    g_710199BB80 = 0x41435456;
    g_710199BB84 = 0x49435456;
    g_710199BB88 = 0;
    g_710199BB8C = 0x41435456;
    g_710199BB90 = 0x49435456;
    g_710199BB94 = 0x5844454C;
    g_710199BB98 = 0x4C414354;
    g_710199BB9C = 0x54414354;
    g_710199BBA0 = 0x41434D50;
    g_710199BBA4 = 0x49434D50;
    g_710199BBA8 = 0xFFFFFFFFFFFFFFFF;
    g_710199BBB0 = 0xFFFFFFFFFFFFFFFF;
    g_710199BBB8 = RegisterType(0x13F5701A, (const void*)&F_7100C847D0,
                                (const void*)&F_7100425E00);  // hot
}
