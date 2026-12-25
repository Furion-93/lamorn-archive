// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_710198E798;  // 0x710198E798
extern u32 g_710198E79C;  // 0x710198E79C
extern u32 g_710198E7A0;  // 0x710198E7A0
extern u32 g_710198E7A4;  // 0x710198E7A4
extern u32 g_710198E7A8;  // 0x710198E7A8
extern u32 g_710198E7AC;  // 0x710198E7AC
extern u32 g_710198E7B0;  // 0x710198E7B0
extern u32 g_710198E7B4;  // 0x710198E7B4
extern u32 g_710198E7B8;  // 0x710198E7B8
extern u32 g_710198E7BC;  // 0x710198E7BC
extern u32 g_710198E7C0;  // 0x710198E7C0
extern u32 g_710198E7C4;  // 0x710198E7C4
extern u32 g_710198E7C8;  // 0x710198E7C8
extern u32 g_710198E7CC;  // 0x710198E7CC
extern u32 g_710198E7D0;  // 0x710198E7D0
extern bool g_710198E7D4;  // 0x710198E7D4
void F_7100C70B10(void*) __asm__("fn_7100C70B10");
void F_71010FEEC0(void*) __asm__("fn_71010FEEC0");

// 0x71010FF630
void Init_010FF630() {
    g_710198E798 = 0;
    g_710198E79C = 0x54484B41;
    g_710198E7A0 = 0x434F4D50;
    g_710198E7A4 = 0x54454D50;
    g_710198E7A8 = 0;
    g_710198E7AC = 0x41435456;
    g_710198E7B0 = 0x49435456;
    g_710198E7B4 = 0;
    g_710198E7B8 = 0x41435456;
    g_710198E7BC = 0x49435456;
    g_710198E7C0 = 0x5844454C;
    g_710198E7C4 = 0x4C414354;
    g_710198E7C8 = 0x54414354;
    g_710198E7CC = 0x41434D50;
    g_710198E7D0 = 0x49434D50;
    g_710198E7D4 = RegisterType(0xF0D3112C, (const void*)&F_7100C70B10,
                                (const void*)&F_71010FEEC0);  // hot
}
