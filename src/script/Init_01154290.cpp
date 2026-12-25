// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_710199D8CC;  // 0x710199D8CC
extern u64a4 g_710199D8D4;  // 0x710199D8D4
extern u32 g_710199D890;  // 0x710199D890
extern u32 g_710199D894;  // 0x710199D894
extern u32 g_710199D898;  // 0x710199D898
extern u32 g_710199D89C;  // 0x710199D89C
extern u32 g_710199D8A0;  // 0x710199D8A0
extern u32 g_710199D8A4;  // 0x710199D8A4
extern u32 g_710199D8A8;  // 0x710199D8A8
extern u32 g_710199D8AC;  // 0x710199D8AC
extern u32 g_710199D8B0;  // 0x710199D8B0
extern u32 g_710199D8B4;  // 0x710199D8B4
extern u32 g_710199D8B8;  // 0x710199D8B8
extern u32 g_710199D8BC;  // 0x710199D8BC
extern u32 g_710199D8C0;  // 0x710199D8C0
extern u32 g_710199D8C4;  // 0x710199D8C4
extern u32 g_710199D8C8;  // 0x710199D8C8
extern bool g_710199D8DC;  // 0x710199D8DC
void F_7100C85150(void*) __asm__("fn_7100C85150");
void F_710066ECD0(void*) __asm__("fn_710066ECD0");

// 0x7101154290
void Init_01154290() {
    g_710199D890 = 0;
    g_710199D894 = 0x54484B41;
    g_710199D898 = 0x434F4D50;
    g_710199D89C = 0x54454D50;
    g_710199D8A0 = 0;
    g_710199D8A4 = 0x41435456;
    g_710199D8A8 = 0x49435456;
    g_710199D8AC = 0;
    g_710199D8B0 = 0x41435456;
    g_710199D8B4 = 0x49435456;
    g_710199D8B8 = 0x5844454C;
    g_710199D8BC = 0x4C414354;
    g_710199D8C0 = 0x54414354;
    g_710199D8C4 = 0x41434D50;
    g_710199D8C8 = 0x49434D50;
    g_710199D8CC = 0xFFFFFFFFFFFFFFFF;
    g_710199D8D4 = 0xFFFFFFFFFFFFFFFF;
    g_710199D8DC = RegisterType(0x6FC13B67, (const void*)&F_7100C85150,
                                (const void*)&F_710066ECD0);  // hot
}
