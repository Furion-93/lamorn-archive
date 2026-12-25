// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_710198F804;  // 0x710198F804
extern u64a4 g_710198F80C;  // 0x710198F80C
extern u32 g_710198F7C8;  // 0x710198F7C8
extern u32 g_710198F7CC;  // 0x710198F7CC
extern u32 g_710198F7D0;  // 0x710198F7D0
extern u32 g_710198F7D4;  // 0x710198F7D4
extern u32 g_710198F7D8;  // 0x710198F7D8
extern u32 g_710198F7DC;  // 0x710198F7DC
extern u32 g_710198F7E0;  // 0x710198F7E0
extern u32 g_710198F7E4;  // 0x710198F7E4
extern u32 g_710198F7E8;  // 0x710198F7E8
extern u32 g_710198F7EC;  // 0x710198F7EC
extern u32 g_710198F7F0;  // 0x710198F7F0
extern u32 g_710198F7F4;  // 0x710198F7F4
extern u32 g_710198F7F8;  // 0x710198F7F8
extern u32 g_710198F7FC;  // 0x710198F7FC
extern u32 g_710198F800;  // 0x710198F800
extern bool g_710198F814;  // 0x710198F814
void F_7100C781B0(void*) __asm__("fn_7100C781B0");
void F_71007E33C0(void*) __asm__("fn_71007E33C0");

// 0x710111CCF0
void Init_0111CCF0() {
    g_710198F7C8 = 0;
    g_710198F7CC = 0x54484B41;
    g_710198F7D0 = 0x434F4D50;
    g_710198F7D4 = 0x54454D50;
    g_710198F7D8 = 0;
    g_710198F7DC = 0x41435456;
    g_710198F7E0 = 0x49435456;
    g_710198F7E4 = 0;
    g_710198F7E8 = 0x41435456;
    g_710198F7EC = 0x49435456;
    g_710198F7F0 = 0x5844454C;
    g_710198F7F4 = 0x4C414354;
    g_710198F7F8 = 0x54414354;
    g_710198F7FC = 0x41434D50;
    g_710198F800 = 0x49434D50;
    g_710198F804 = 0xFFFFFFFFFFFFFFFF;
    g_710198F80C = 0xFFFFFFFFFFFFFFFF;
    g_710198F814 = RegisterType(0xC027DF1E, (const void*)&F_7100C781B0,
                                (const void*)&F_71007E33C0);  // hot
}
