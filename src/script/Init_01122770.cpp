// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_710198FA4C;  // 0x710198FA4C
extern u32 g_710198FA50;  // 0x710198FA50
extern u32 g_710198FA54;  // 0x710198FA54
extern u32 g_710198FA58;  // 0x710198FA58
extern u32 g_710198FA5C;  // 0x710198FA5C
extern u32 g_710198FA60;  // 0x710198FA60
extern u32 g_710198FA64;  // 0x710198FA64
extern u32 g_710198FA68;  // 0x710198FA68
extern u32 g_710198FA6C;  // 0x710198FA6C
extern u32 g_710198FA70;  // 0x710198FA70
extern u32 g_710198FA74;  // 0x710198FA74
extern u32 g_710198FA78;  // 0x710198FA78
extern u32 g_710198FA7C;  // 0x710198FA7C
extern u32 g_710198FA80;  // 0x710198FA80
extern u32 g_710198FA84;  // 0x710198FA84
extern bool g_710198FA88;  // 0x710198FA88
void F_71009CD9C0(void*) __asm__("Fn_71009CD9C0");
void F_7100A0D150(void*) __asm__("Fn_7100A0D150");

// 0x7101122770
void Init_01122770() {
    g_710198FA4C = 0;
    g_710198FA50 = 0x54484B41;
    g_710198FA54 = 0x434F4D50;
    g_710198FA58 = 0x54454D50;
    g_710198FA5C = 0;
    g_710198FA60 = 0x41435456;
    g_710198FA64 = 0x49435456;
    g_710198FA68 = 0;
    g_710198FA6C = 0x41435456;
    g_710198FA70 = 0x49435456;
    g_710198FA74 = 0x5844454C;
    g_710198FA78 = 0x4C414354;
    g_710198FA7C = 0x54414354;
    g_710198FA80 = 0x41434D50;
    g_710198FA84 = 0x49434D50;
    g_710198FA88 = RegisterType(0x86BFC871, (const void*)&F_71009CD9C0,
                                (const void*)&F_7100A0D150);  // hot
}
