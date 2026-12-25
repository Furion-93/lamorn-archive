// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_7101A71EA4;  // 0x7101A71EA4
extern u32 g_7101A71E68;  // 0x7101A71E68
extern u32 g_7101A71E6C;  // 0x7101A71E6C
extern u32 g_7101A71E70;  // 0x7101A71E70
extern u32 g_7101A71E74;  // 0x7101A71E74
extern u32 g_7101A71E78;  // 0x7101A71E78
extern u32 g_7101A71E7C;  // 0x7101A71E7C
extern u32 g_7101A71E80;  // 0x7101A71E80
extern u32 g_7101A71E84;  // 0x7101A71E84
extern u32 g_7101A71E88;  // 0x7101A71E88
extern u32 g_7101A71E8C;  // 0x7101A71E8C
extern u32 g_7101A71E90;  // 0x7101A71E90
extern u32 g_7101A71E94;  // 0x7101A71E94
extern u32 g_7101A71E98;  // 0x7101A71E98
extern u32 g_7101A71E9C;  // 0x7101A71E9C
extern u32 g_7101A71EA0;  // 0x7101A71EA0
extern bool g_7101A71EAC;  // 0x7101A71EAC
void F_71008F6CE0(void*) __asm__("Fn_71008F6CE0");
void F_710093BC90(void*) __asm__("Fn_710093BC90");

// 0x71012B60D0
void Init_012B60D0() {
    g_7101A71E68 = 0;
    g_7101A71E6C = 0x54484B41;
    g_7101A71E70 = 0x434F4D50;
    g_7101A71E74 = 0x54454D50;
    g_7101A71E78 = 0;
    g_7101A71E7C = 0x41435456;
    g_7101A71E80 = 0x49435456;
    g_7101A71E84 = 0;
    g_7101A71E88 = 0x41435456;
    g_7101A71E8C = 0x49435456;
    g_7101A71E90 = 0x5844454C;
    g_7101A71E94 = 0x4C414354;
    g_7101A71E98 = 0x54414354;
    g_7101A71E9C = 0x41434D50;
    g_7101A71EA0 = 0x49434D50;
    g_7101A71EA4 = 0xFFFFFFFFFFFFFFFF;
    g_7101A71EAC = RegisterLocalType(0xA288DBE, (const void*)&F_71008F6CE0,
                                     (const void*)&F_710093BC90);  // hot
}
